// rea decompile_all
// name: FUN_001d2434
// address: 0x1d2434
// body: available
// range: 0x1d2434-0x1d2837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d277c to 0x1d2d74 FUN_001d2d74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d27a8 to 0x1d2838 FUN_001d2838 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d27d8 to 0x1d2910 FUN_001d2910 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d280c to 0x1d29cc FUN_001d29cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d2834 to 0x1d2ab4 FUN_001d2ab4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2434(ulong param_1,ulong param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
LAB_001d2460:
  uVar5 = param_2 - 0x18;
  uVar4 = param_1;
LAB_001d246c:
  param_1 = uVar4;
  uVar4 = param_2 - param_1;
  switch((long)uVar4 / 0x18) {
  case 0:
  case 1:
    goto switchD_001d2728_caseD_0;
  case 2:
    uVar4 = (*(code *)*param_3)(uVar5,param_1);
    if ((uVar4 & 1) == 0) {
      return;
    }
    FUN_001d2d74(param_1,uVar5);
    return;
  case 3:
    FUN_001d2838(param_1,param_1 + 0x18,uVar5,param_3);
    return;
  case 4:
    FUN_001d2910(param_1,param_1 + 0x18,param_1 + 0x30,uVar5,param_3);
    return;
  case 5:
    FUN_001d29cc(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,uVar5,param_3);
    return;
  default:
    if ((long)uVar4 < 0xa8) {
      FUN_001d2ab4(param_1,param_2,param_3);
      return;
    }
    if ((long)uVar4 < 0x5da9) {
      uVar6 = param_1 + (ulong)(((uint)uVar4 & 0xffff) / 0x30) * 0x18;
      iVar1 = FUN_001d2838(param_1,uVar6,uVar5,param_3);
    }
    else {
      uVar6 = param_1 + (uVar4 / 0x30) * 0x18;
      iVar1 = FUN_001d29cc(param_1,param_1 + (uVar4 / 0x60) * 0x18,uVar6,
                           uVar6 + (uVar4 / 0x60) * 0x18,uVar5,param_3);
    }
    uVar4 = (*(code *)*param_3)(param_1,uVar6);
    if ((uVar4 & 1) == 0) break;
    uVar7 = uVar5;
    goto LAB_001d2544;
  }
  uVar4 = param_2 - 0x30;
  while (uVar7 = uVar4, param_1 != uVar7) {
    uVar2 = (*(code *)*param_3)(uVar7,uVar6);
    uVar4 = uVar7 - 0x18;
    if ((uVar2 & 1) != 0) goto code_r0x001d2530;
  }
  uVar4 = (*(code *)*param_3)(param_1,uVar5);
  if ((uVar4 & 1) == 0) {
    uVar6 = param_1 + 0x30;
    while( true ) {
      if (param_2 == uVar6) {
        return;
      }
      uVar4 = (*(code *)*param_3)(param_1,uVar6 - 0x18);
      if ((uVar4 & 1) != 0) break;
      uVar6 = uVar6 + 0x18;
    }
    FUN_001d2d74(uVar6 - 0x18,uVar5);
  }
  else {
    uVar6 = param_1 + 0x18;
  }
  if (uVar6 == uVar5) {
    return;
  }
  uVar7 = uVar5;
  while( true ) {
    do {
      uVar4 = uVar6;
      uVar2 = (*(code *)*param_3)(param_1,uVar4);
      uVar6 = uVar4 + 0x18;
    } while ((uVar2 & 1) == 0);
    do {
      uVar7 = uVar7 - 0x18;
      uVar2 = (*(code *)*param_3)(param_1,uVar7);
    } while ((uVar2 & 1) != 0);
    if (uVar7 <= uVar4) break;
    FUN_001d2d74(uVar4,uVar7);
  }
  goto LAB_001d246c;
code_r0x001d2530:
  FUN_001d2d74(param_1,uVar7);
  iVar1 = iVar1 + 1;
LAB_001d2544:
  uVar2 = param_1 + 0x18;
  uVar4 = uVar2;
  if (uVar2 < uVar7) {
    while( true ) {
      uVar2 = uVar4 - 0x18;
      do {
        uVar4 = uVar2;
        uVar2 = uVar4 + 0x18;
        uVar3 = (*(code *)*param_3)(uVar2,uVar6);
      } while ((uVar3 & 1) != 0);
      uVar4 = uVar4 + 0x30;
      do {
        uVar7 = uVar7 - 0x18;
        uVar3 = (*(code *)*param_3)(uVar7,uVar6);
      } while ((uVar3 & 1) == 0);
      if (uVar7 < uVar2) break;
      FUN_001d2d74(uVar2,uVar7);
      iVar1 = iVar1 + 1;
      uVar3 = uVar7;
      if (uVar6 != uVar2) {
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    }
  }
  if ((uVar2 != uVar6) && (uVar4 = (*(code *)*param_3)(uVar6,uVar2), (uVar4 & 1) != 0)) {
    FUN_001d2d74(uVar2,uVar6);
    iVar1 = iVar1 + 1;
  }
  if (iVar1 == 0) {
    uVar6 = FUN_001d2ba0(param_1,uVar2,param_3);
    uVar4 = FUN_001d2ba0(uVar2 + 0x18,param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_001d2708;
    uVar4 = uVar2 + 0x18;
    if ((uVar6 & 1) != 0) goto LAB_001d246c;
  }
  if ((long)(param_2 - uVar2) / 0x18 <= (long)(uVar2 - param_1) / 0x18) {
    FUN_001d2434(uVar2 + 0x18,param_2,param_3);
    param_2 = uVar2;
    goto LAB_001d2460;
  }
  FUN_001d2434(param_1,uVar2,param_3);
  uVar4 = uVar2 + 0x18;
  goto LAB_001d246c;
LAB_001d2708:
  param_2 = uVar2;
  if ((uVar6 & 1) != 0) {
switchD_001d2728_caseD_0:
    return;
  }
  goto LAB_001d2460;
}

