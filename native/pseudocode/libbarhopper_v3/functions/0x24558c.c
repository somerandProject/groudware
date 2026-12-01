// rea decompile_all
// name: FUN_0024558c
// address: 0x24558c
// body: available
// range: 0x24558c-0x2456a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2456a4 to 0x1aa058 FUN_001aa058 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024558c(undefined8 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 auStack_28 [24];
  
  switch(param_2) {
  case 0:
    pcVar1 = "ANEURALNETWORKS_NO_ERROR";
    break;
  case 1:
    pcVar1 = "ANEURALNETWORKS_OUT_OF_MEMORY";
    break;
  case 2:
    pcVar1 = "ANEURALNETWORKS_INCOMPLETE";
    break;
  case 3:
    pcVar1 = "ANEURALNETWORKS_UNEXPECTED_NULL";
    break;
  case 4:
    pcVar1 = "ANEURALNETWORKS_BAD_DATA";
    break;
  case 5:
    pcVar1 = "ANEURALNETWORKS_OP_FAILED";
    break;
  case 6:
    pcVar1 = "ANEURALNETWORKS_BAD_STATE";
    break;
  case 7:
    pcVar1 = "ANEURALNETWORKS_UNMAPPABLE";
    break;
  case 8:
    pcVar1 = "ANEURALNETWORKS_OUTPUT_INSUFFICIENT_SIZE";
    break;
  case 9:
    pcVar1 = "ANEURALNETWORKS_UNAVAILABLE_DEVICE";
    break;
  case 10:
    pcVar1 = "ANEURALNETWORKS_MISSED_DEADLINE_TRANSIENT";
    break;
  case 0xb:
    pcVar1 = "ANEURALNETWORKS_MISSED_DEADLINE_PERSISTENT";
    break;
  case 0xc:
    pcVar1 = "ANEURALNETWORKS_RESOURCE_EXHAUSTED_TRANSIENT";
    break;
  case 0xd:
    pcVar1 = "ANEURALNETWORKS_RESOURCE_EXHAUSTED_PERSISTENT";
    break;
  case 0xe:
    pcVar1 = "ANEURALNETWORKS_DEAD_OBJECT";
    break;
  default:
    FUN_0048767c(auStack_28);
    FUN_001e0b40(param_1,"Unknown NNAPI error code: ",auStack_28);
    FUN_001d1cc8();
    return;
  }
  FUN_001aa058(param_1,pcVar1);
  return;
}

