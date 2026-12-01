// rea decompile_all
// name: FUN_003c3a50
// address: 0x3c3a50
// body: available
// range: 0x3c3a50-0x3c3d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003c3a50(uint *param_1,int *param_2,char *param_3,uint *param_4,uint *param_5,
                  undefined1 *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  
  uVar7 = *param_1;
  uVar8 = (ulong)uVar7;
  if ((int)uVar7 < 6) {
    if (0 < (int)uVar7) {
      puVar12 = param_1 + 2;
      goto joined_r0x003c3ab0;
    }
    uVar8 = 1;
    uVar10 = (uint)*param_3;
    uVar11 = (uint)*param_3;
    if (0 < (int)uVar11) goto LAB_003c3b24;
  }
  else {
    puVar12 = *(uint **)(param_1 + 2);
joined_r0x003c3ab0:
    if (uVar7 < 8) {
      uVar13 = 0;
      iVar18 = 1;
LAB_003c3afc:
      lVar14 = uVar8 - uVar13;
      puVar12 = puVar12 + uVar13;
      do {
        lVar14 = lVar14 + -1;
        iVar18 = *puVar12 * iVar18;
        puVar12 = puVar12 + 1;
      } while (lVar14 != 0);
    }
    else {
      uVar13 = uVar8 & 0xfffffff8;
      puVar6 = puVar12 + 4;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar9 = uVar13;
      do {
        puVar1 = puVar6 + -4;
        puVar3 = puVar6 + -2;
        puVar4 = puVar6 + 2;
        uVar5 = *(undefined8 *)puVar6;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 8;
        iVar18 = (int)*(undefined8 *)puVar1 * iVar18;
        iVar19 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar19;
        iVar20 = (int)*(undefined8 *)puVar3 * iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar21;
        iVar22 = (int)uVar5 * iVar22;
        iVar23 = (int)((ulong)uVar5 >> 0x20) * iVar23;
        iVar24 = (int)*(undefined8 *)puVar4 * iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar25;
      } while (uVar9 != 0);
      iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar13 != uVar8) goto LAB_003c3afc;
    }
    uVar8 = (ulong)iVar18;
    uVar11 = (uint)*param_3;
    uVar10 = uVar11;
    if ('\0' < *param_3) {
LAB_003c3b24:
      uVar17 = uVar11;
      if ((int)uVar11 < 2) {
        uVar17 = 1;
      }
      if ((int)uVar7 < 6) {
        uVar9 = 0;
        uVar13 = uVar8;
        do {
          uVar8 = uVar13;
          if (uVar9 != *(uint *)(param_3 + uVar9 * 4 + 4)) goto LAB_003c3b94;
          lVar14 = uVar9 + 2;
          uVar9 = uVar9 + 1;
          uVar8 = 0;
          if ((long)(int)param_1[lVar14] != 0) {
            uVar8 = uVar13 / (ulong)(long)(int)param_1[lVar14];
          }
          uVar13 = uVar8;
        } while (uVar17 != uVar9);
      }
      else {
        uVar9 = 0;
        uVar13 = uVar8;
        do {
          uVar8 = uVar13;
          if (uVar9 != *(uint *)(param_3 + uVar9 * 4 + 4)) goto LAB_003c3b94;
          uVar15 = (ulong)*(int *)(*(long *)(param_1 + 2) + uVar9 * 4);
          uVar9 = uVar9 + 1;
          uVar8 = 0;
          if (uVar15 != 0) {
            uVar8 = uVar13 / uVar15;
          }
          uVar13 = uVar8;
        } while (uVar17 != uVar9);
      }
      goto LAB_003c3b98;
    }
  }
  uVar17 = 0;
  uVar7 = *param_4;
  goto joined_r0x003c3ba4;
LAB_003c3b94:
  uVar17 = (uint)uVar9;
LAB_003c3b98:
  uVar7 = *param_4;
  uVar10 = uVar11 - uVar17;
joined_r0x003c3ba4:
  if ((5 < (int)uVar7) && (*(void **)(param_4 + 2) != (void *)0x0)) {
    free(*(void **)(param_4 + 2));
  }
  *param_4 = uVar10;
  if (5 < (int)uVar10) {
    uVar5 = thunk_FUN_004855e0((ulong)uVar10 << 2);
    *(undefined8 *)(param_4 + 2) = uVar5;
  }
  if ((5 < (int)*param_5) && (*(void **)(param_5 + 2) != (void *)0x0)) {
    free(*(void **)(param_5 + 2));
  }
  *param_5 = uVar10;
  if (5 < (int)uVar10) {
    uVar5 = thunk_FUN_004855e0((ulong)uVar10 << 2);
    *(undefined8 *)(param_5 + 2) = uVar5;
  }
  *param_6 = (char)uVar10;
  if ((int)uVar17 < (int)*param_3) {
    uVar13 = (ulong)uVar17;
    lVar16 = uVar13 * 4;
    lVar14 = 0;
    uVar9 = uVar13;
    do {
      puVar12 = (uint *)(*(long *)(param_1 + 2) + lVar16);
      if ((int)*param_1 < 6) {
        puVar12 = param_1 + uVar13 + 2;
      }
      if ((int)*param_4 < 6) {
        puVar6 = param_4 + (uVar9 - uVar13) + 2;
      }
      else {
        puVar6 = (uint *)(*(long *)(param_4 + 2) + lVar14);
      }
      *puVar6 = *(uint *)((long)puVar12 + lVar14);
      piVar2 = (int *)(*(long *)(param_2 + 2) + lVar16);
      if (*param_2 < 6) {
        piVar2 = param_2 + uVar13 + 2;
      }
      if ((int)*param_5 < 6) {
        puVar12 = param_5 + (uVar9 - uVar13) + 2;
      }
      else {
        puVar12 = (uint *)(*(long *)(param_5 + 2) + lVar14);
      }
      uVar9 = uVar9 + 1;
      *puVar12 = *(uint *)((long)piVar2 + lVar14);
      *(undefined4 *)(param_6 + lVar14 + 4) = *(undefined4 *)(param_3 + lVar14 + lVar16 + 4);
      lVar14 = lVar14 + 4;
    } while ((long)uVar9 < (long)*param_3);
  }
  if (0 < (int)uVar10) {
    uVar7 = 0;
    do {
      uVar9 = 0;
      iVar18 = -1;
      do {
        if (((int)uVar7 <= *(int *)(param_6 + uVar9 * 4 + 4)) &&
           ((iVar18 == -1 ||
            (*(int *)(param_6 + uVar9 * 4 + 4) < *(int *)(param_6 + (long)iVar18 * 4 + 4))))) {
          iVar18 = (int)uVar9;
        }
        uVar9 = uVar9 + 1;
      } while (uVar10 != uVar9);
      *(uint *)(param_6 + (long)iVar18 * 4 + 4) = uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar10);
  }
  return uVar8;
}

