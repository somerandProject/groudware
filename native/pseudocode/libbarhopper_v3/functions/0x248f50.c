// rea decompile_all
// name: FUN_00248f50
// address: 0x248f50
// body: available
// range: 0x248f50-0x24913b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00248f50(long param_1,undefined4 param_2,long *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 local_44;
  
  lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x10);
  lVar7 = (long)*(int *)(param_3[1] + 4);
  local_44 = 0;
  uVar1 = 1;
  uVar4 = 0;
  fVar8 = 0.0;
  uVar5 = 3;
  switch(*(undefined4 *)(lVar6 + (long)*(int *)(*param_3 + 4) * 0x70)) {
  case 1:
    break;
  case 2:
    uVar4 = 0;
    uVar5 = 4;
    break;
  case 3:
    lVar3 = lVar6 + lVar7 * 0x70;
    uVar4 = 0x80;
    fVar8 = *(float *)(lVar3 + 0x18) * (float)(0xff - *(int *)(lVar3 + 0x1c));
    uVar5 = 5;
    break;
  default:
    goto switchD_00248fc8_caseD_4;
  case 9:
    lVar3 = lVar6 + lVar7 * 0x70;
    uVar4 = 0;
    fVar8 = *(float *)(lVar3 + 0x18) * (float)(0x7f - *(int *)(lVar3 + 0x1c));
    uVar5 = 0xe;
  }
  uVar1 = FUN_002449b4(param_1,(long)*(int *)(*param_3 + 4),0,5);
  if (((((int)uVar1 == 0) &&
       (uVar1 = FUN_002449b4(param_1,*(undefined4 *)(*param_3 + 8),0,5), (int)uVar1 == 0)) &&
      (uVar1 = FUN_00244800(param_1,0), (int)uVar1 == 0)) &&
     ((puVar2 = *(undefined4 **)(lVar6 + lVar7 * 0x70 + 0x10),
      uVar1 = FUN_0024bbf0((SQRT(fVar8) + SQRT(fVar8)) / 254.0,param_1,*puVar2,puVar2 + 1,uVar5,
                           uVar4,&local_44), (int)uVar1 == 0 &&
      (uVar1 = FUN_002491c4(param_1,0x24,param_2), (int)uVar1 == 0)))) {
    local_48 = local_44;
    FUN_001ca644(param_1 + 0x30,&local_48);
    local_54 = local_44;
    FUN_001ca644(param_1 + 0x30,&local_54);
    uVar1 = FUN_00244800(param_1,0);
    if (((int)uVar1 == 0) &&
       (uVar1 = FUN_00244c84(param_1,*(undefined4 *)(param_3[1] + 4),4), (int)uVar1 == 0)) {
      uVar1 = FUN_002491c4(param_1,0x12,param_2);
    }
  }
switchD_00248fc8_caseD_4:
  return uVar1;
}

