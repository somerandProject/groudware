// rea decompile_all
// name: FUN_00307684
// address: 0x307684
// body: available
// range: 0x307684-0x30784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00307684(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 local_a8 [16];
  void *local_98;
  void *local_90;
  undefined8 local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *puStack_70;
  int local_68;
  int local_64;
  uint local_60;
  void *local_58;
  void *local_50;
  
  FUN_00307298(&local_68,param_1,param_3);
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = (undefined4 *)FUN_004855e0(4);
  local_78 = local_80 + 1;
  *local_80 = 0;
  puStack_70 = local_78;
  if (0 < local_68) {
    iVar12 = 0;
    iVar13 = local_68;
    do {
      uVar6 = (ulong)local_60;
      if ((int)local_60 < 1) {
        iVar15 = 0;
      }
      else {
        if (local_60 < 8) {
          uVar9 = 0;
          iVar15 = 0;
        }
        else {
          iVar15 = 0;
          uVar9 = 0;
          if (((int)(local_60 * iVar12) <= (int)(local_60 * iVar12 + (int)(uVar6 - 1))) &&
             (uVar6 - 1 >> 0x20 == 0)) {
            uVar9 = uVar6 & 0xfffffff8;
            puVar10 = (undefined8 *)((long)local_58 + 0x10);
            iVar15 = local_60 * iVar12;
            iVar14 = 0;
            iVar16 = 0;
            iVar17 = 0;
            iVar18 = 0;
            iVar19 = 0;
            iVar20 = 0;
            iVar21 = 0;
            iVar22 = 0;
            uVar11 = uVar9;
            do {
              puVar3 = (undefined8 *)(param_4 + (long)iVar15 * 4);
              puVar2 = puVar10 + -2;
              puVar4 = puVar10 + -1;
              puVar5 = puVar10 + 1;
              uVar23 = *puVar10;
              puVar10 = puVar10 + 4;
              uVar11 = uVar11 - 8;
              iVar15 = iVar15 + 8;
              iVar14 = iVar14 + (int)*puVar2 * (int)*puVar3;
              iVar16 = iVar16 + (int)((ulong)*puVar2 >> 0x20) * (int)((ulong)*puVar3 >> 0x20);
              iVar17 = iVar17 + (int)*puVar4 * (int)puVar3[1];
              iVar18 = iVar18 + (int)((ulong)*puVar4 >> 0x20) * (int)((ulong)puVar3[1] >> 0x20);
              iVar19 = iVar19 + (int)uVar23 * (int)puVar3[2];
              iVar20 = iVar20 + (int)((ulong)uVar23 >> 0x20) * (int)((ulong)puVar3[2] >> 0x20);
              iVar21 = iVar21 + (int)*puVar5 * (int)puVar3[3];
              iVar22 = iVar22 + (int)((ulong)*puVar5 >> 0x20) * (int)((ulong)puVar3[3] >> 0x20);
            } while (uVar11 != 0);
            iVar15 = iVar19 + iVar14 + iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18;
            if (uVar9 == uVar6) goto LAB_003077b4;
          }
        }
        iVar14 = (int)uVar9 + local_60 * iVar12;
        lVar7 = uVar6 - uVar9;
        piVar8 = (int *)((long)local_58 + uVar9 * 4);
        do {
          lVar1 = (long)iVar14;
          lVar7 = lVar7 + -1;
          iVar14 = iVar14 + 1;
          iVar15 = iVar15 + *piVar8 * *(int *)(param_4 + lVar1 * 4);
          piVar8 = piVar8 + 1;
        } while (lVar7 != 0);
      }
LAB_003077b4:
      if (0 < local_64) {
        iVar13 = 0;
        do {
          auVar24 = FUN_004431a8(param_2,iVar15 + iVar13);
          local_a8 = auVar24;
          FUN_00442efc(&local_98,local_a8);
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_64);
        iVar13 = local_68;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar13);
  }
  FUN_00443130(&local_98,param_6,0);
  if (local_80 != (undefined4 *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}

