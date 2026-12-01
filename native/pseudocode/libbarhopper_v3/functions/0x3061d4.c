// rea decompile_all
// name: FUN_003061d4
// address: 0x3061d4
// body: available
// range: 0x3061d4-0x30634f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x306244 to 0x3064d8 FUN_003064d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3062a8 to 0x3064d8 FUN_003064d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3062c0 to 0x3067e8 FUN_003067e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3062d8 to 0x306dec FUN_00306dec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3062f0 to 0x3070fc FUN_003070fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x306334 to 0x306adc FUN_00306adc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30634c to 0x3067e8 FUN_003067e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003061d4(long param_1,undefined4 *param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int *piVar2;
  ulong uVar3;
  code *pcVar4;
  
  if (param_3 == 0) {
    piVar2 = (int *)0x0;
    uVar3 = uRam0000000000000028;
  }
  else {
    piVar2 = *(int **)(param_3 + 8);
    uVar3 = *(ulong *)(param_3 + 0x28);
  }
  uVar3 = uVar3 >> 2;
  while( true ) {
    if (uVar3 == 0) {
      switch(*param_2) {
      case 1:
        uVar1 = FUN_003064d8(param_2,param_3,param_4);
        return uVar1;
      case 2:
        uVar1 = FUN_003064d8(param_2,param_3,param_4);
        return uVar1;
      case 3:
        uVar1 = FUN_003067e8(param_2,param_3,param_4);
        return uVar1;
      case 4:
        uVar1 = FUN_00306dec(param_2,param_3,param_4);
        return uVar1;
      case 5:
        uVar1 = FUN_003070fc(param_2,param_3,param_4);
        return uVar1;
      default:
        pcVar4 = *(code **)(param_1 + 0x28);
        uVar1 = FUN_004436ec();
        (*pcVar4)(param_1,"Params type \'%s\' are not supported by gather_nd.",uVar1);
        return 1;
      case 7:
        uVar1 = FUN_00306adc(param_2,param_3,param_4);
        return uVar1;
      case 9:
        uVar1 = FUN_003067e8(param_2,param_3,param_4);
        return uVar1;
      }
    }
    if (*piVar2 < 0) break;
    uVar3 = uVar3 - 1;
    piVar2 = piVar2 + 1;
  }
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/gather_nd.cc",
             0x87,"indices_has_only_positive_elements");
  return 1;
}

