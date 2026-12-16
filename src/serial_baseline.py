
import csv
import sys

def main():
    if len(sys.argv) < 2:
        print("Usage: python serial_baseline.py sample_data.csv")
        return

    predictions = []
    actual_values = []

    with open(sys.argv[1], "r") as file:
        reader = csv.DictReader(file)
        data = list(reader)

    if len(data) < 2:
        print("At least two readings are required.")
        return

    for i in range(1, len(data)):
        previous_value = float(data[i - 1]["pm25"])
        actual_value = float(data[i]["pm25"])

        predictions.append(previous_value)
        actual_values.append(actual_value)

    errors = [
        abs(actual_values[i] - predictions[i])
        for i in range(len(predictions))
    ]

    mae = sum(errors) / len(errors)

    print("SmogCast Serial Baseline Results")
    print("--------------------------------")
    print("Total predictions:", len(predictions))
    print("Mean Absolute Error:", round(mae, 2))

    print("\nPredictions:")
    for i in range(len(predictions)):
        print(
            "Actual:", actual_values[i],
            "| Predicted:", predictions[i]
        )

if __name__ == "__main__":
    main()
