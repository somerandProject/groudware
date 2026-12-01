// rea decompile_all
// name: FUN_00249208
// address: 0x249208
// body: available
// range: 0x249208-0x24957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00249208(long param_1,int param_2,undefined4 param_3,ulong param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_58;
  undefined4 local_54;
  
  bVar1 = (param_4 & 1) == 0;
  uVar6 = 2;
  if (bVar1) {
    uVar6 = 0;
  }
  lVar9 = *(long *)(*(long *)(param_1 + 8) + 0x10);
  piVar5 = (int *)(lVar9 + (long)param_2 * 0x70);
  fVar16 = (float)piVar5[6];
  iVar4 = piVar5[7] + 0x80;
  if (bVar1) {
    iVar4 = piVar5[7];
  }
  if (*piVar5 == 3 || *piVar5 == 9) {
    fVar14 = fVar16 * (float)-iVar4;
    fVar15 = fVar16 * (float)(0xff - iVar4);
    fVar11 = fVar14 / 3.0;
    if (fVar11 <= -1.0) {
      fVar11 = -1.0;
    }
    fVar12 = fVar15 / 3.0;
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
    if (fVar11 <= fVar12) {
      fVar13 = (fVar12 - fVar11) / 255.0;
      if (0.0 < fVar11) {
        iVar3 = 0;
      }
      else if (fVar12 < 0.0) {
        iVar3 = 0xff;
      }
      else {
        iVar3 = (int)((0.0 - fVar11) / fVar13);
      }
    }
    else {
      iVar3 = 0;
      fVar13 = 0.0;
    }
    uVar7 = 5;
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
    iVar3 = 0;
    uVar7 = 3;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar13 = 0.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
  }
  local_54 = 0;
  iVar2 = FUN_002449b4(param_1,param_2,0,uVar6);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_0024c27c(0x3eaaaaab,param_1,iVar8);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_00244800(param_1,2);
  if (iVar2 != 0) {
    return;
  }
  puVar10 = (undefined8 *)(lVar9 + (long)param_2 * 0x70 + 0x10);
  iVar3 = FUN_0024bbf0(fVar13,param_1,*(undefined4 *)*puVar10,(undefined4 *)*puVar10 + 1,uVar7,iVar3
                       ,&local_54);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = FUN_002491c4(param_1,0x12,param_5);
  if (iVar3 != 0) {
    return;
  }
  local_58 = 0;
  iVar3 = FUN_002449b4(param_1,param_2,0,uVar6);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = FUN_0024c27c(0x3f000000,param_1,iVar8);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = FUN_00244800(param_1,0);
  if (iVar3 != 0) {
    return;
  }
  iVar4 = FUN_0024bbf0(fVar16 * 0.5,param_1,*(undefined4 *)*puVar10,(undefined4 *)*puVar10 + 1,uVar7
                       ,iVar4,&local_58);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = FUN_002491c4(param_1,0x12,param_5);
  if (iVar4 != 0) {
    return;
  }
  lVar9 = param_1 + 0x30;
  local_98 = local_54;
  local_94 = 0;
  FUN_001ca644(lVar9,&local_98);
  local_98 = local_58;
  FUN_001ca644(lVar9,&local_98);
  iVar4 = FUN_00244800(param_1,0);
  if (iVar4 != 0) {
    return;
  }
  fVar16 = 0.0;
  if (iVar8 != 0) {
    fVar12 = fVar15 * 0.5 * fVar12;
    fVar11 = fVar14 * 0.5 * fVar11;
    if (fVar12 <= fVar11) {
      fVar12 = fVar11;
    }
    if (0.0 <= fVar12) {
      fVar16 = fVar12 / 255.0;
      iVar4 = (int)(0.0 / fVar16);
      goto LAB_002494c4;
    }
  }
  iVar4 = 0;
LAB_002494c4:
  iVar4 = FUN_0024bbf0(fVar16,param_1,*(undefined4 *)*puVar10,(undefined4 *)*puVar10 + 1,uVar7,iVar4
                       ,&local_94);
  if ((iVar4 == 0) && (iVar4 = FUN_002491c4(param_1,0x12,param_5), iVar4 == 0)) {
    local_98 = local_58;
    FUN_001ca644(lVar9,&local_98);
    local_98 = local_94;
    FUN_001ca644(lVar9,&local_98);
    iVar4 = FUN_00244800(param_1,0);
    if ((iVar4 == 0) && (iVar4 = FUN_00244c84(param_1,param_3,uVar6), iVar4 == 0)) {
      FUN_002491c4(param_1,0,param_5);
    }
  }
  return;
}

