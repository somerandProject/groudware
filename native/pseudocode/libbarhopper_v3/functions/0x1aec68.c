// rea decompile_all
// name: FUN_001aec68
// address: 0x1aec68
// body: available
// range: 0x1aec68-0x1aee17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001aec68(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *extraout_x8;
  undefined8 *extraout_x8_00;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 local_48;
  
  uVar4 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_001aecb0_caseD_0;
  case 2:
    param_2 = param_2 + -1;
    uVar3 = (*(code *)*param_3)(param_2,param_1);
    if ((uVar3 & 1) != 0) {
      uVar6 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar6;
    }
    break;
  case 3:
    FUN_001ae8f4(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_001ae9e0(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_001aeaa8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    break;
  default:
    FUN_001ae8f4(param_1,param_1 + 1,param_1 + 2,param_3);
    lVar10 = 0;
    iVar11 = 0;
    puVar5 = extraout_x8;
    puVar1 = param_1 + 3;
    puVar8 = param_1 + 2;
    while (puVar7 = puVar1, uVar4 = (uint)puVar5, puVar7 != param_2) {
      uVar3 = (*(code *)*param_3)(puVar7,puVar8);
      puVar5 = extraout_x8_00;
      if ((uVar3 & 1) != 0) {
        local_48 = *puVar7;
        lVar2 = lVar10;
        do {
          lVar9 = lVar2;
          *(undefined8 *)((long)param_1 + lVar9 + 0x18) =
               *(undefined8 *)((long)param_1 + lVar9 + 0x10);
          if (lVar9 == -0x10) {
            puVar5 = param_1;
            goto LAB_001aed68;
          }
          uVar3 = (*(code *)*param_3)(&local_48,(long)param_1 + lVar9 + 8);
          lVar2 = lVar9 + -8;
        } while ((uVar3 & 1) != 0);
        puVar5 = (undefined8 *)((long)param_1 + lVar9 + 0x10);
LAB_001aed68:
        iVar11 = iVar11 + 1;
        *puVar5 = local_48;
        if (iVar11 == 8) {
          uVar4 = (uint)(puVar7 + 1 == param_2);
          break;
        }
      }
      lVar10 = lVar10 + 8;
      puVar8 = puVar7;
      puVar1 = puVar7 + 1;
    }
    uVar4 = puVar7 == param_2 | uVar4;
    goto switchD_001aecb0_caseD_0;
  }
  uVar4 = 1;
switchD_001aecb0_caseD_0:
  return uVar4 & 1;
}

