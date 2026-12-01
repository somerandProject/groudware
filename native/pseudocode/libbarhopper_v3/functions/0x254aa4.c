// rea decompile_all
// name: FUN_00254aa4
// address: 0x254aa4
// body: available
// range: 0x254aa4-0x254df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x254df0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00254aa4(float param_1,float param_2,long param_3,long param_4,long param_5)

{
  undefined8 *****pppppuVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 *****pppppuVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  long lVar12;
  int iVar13;
  undefined1 *puVar14;
  int *piVar15;
  undefined8 *****pppppuVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  ulong uVar23;
  char *pcVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 ****ppppuVar34;
  undefined8 *****local_a0 [3];
  uint local_88;
  undefined8 *****local_80 [3];
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  iVar2 = *(int *)(param_4 + 0x1c);
  iVar22 = 0x7f;
  iVar13 = iVar2 + (int)(param_1 / *(float *)(param_4 + 0x18));
  if (iVar13 < -0x7f) {
    iVar13 = -0x80;
  }
  if ((param_2 != INFINITY) &&
     (iVar22 = iVar2 + (int)(param_2 / *(float *)(param_4 + 0x18)), 0x7e < iVar22)) {
    iVar22 = 0x7f;
  }
  uVar20 = *(uint *)(param_5 + 0x114);
  puVar21 = *(uint **)(param_3 + 0x10);
  iVar3 = *(int *)(param_3 + 0x1c);
  iVar6 = *(int *)(param_5 + 0x110);
  uVar5 = *puVar21;
  uVar23 = (ulong)uVar5;
  local_88 = uVar5;
  if ((int)uVar5 < 6) {
    pppppuVar11 = local_80;
  }
  else {
    pppppuVar11 = (undefined8 *****)thunk_FUN_004855e0(uVar23 << 2);
    local_80[0] = pppppuVar11;
  }
  memcpy(pppppuVar11,puVar21 + 1,(long)(int)uVar5 << 2);
  puVar21 = *(uint **)(param_4 + 0x10);
  pcVar24 = *(char **)(param_3 + 8);
  uVar4 = *puVar21;
  if ((int)uVar4 < 6) {
    pppppuVar11 = local_a0;
  }
  else {
    pppppuVar11 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
    local_a0[0] = pppppuVar11;
  }
  memcpy(pppppuVar11,puVar21 + 1,(long)(int)uVar4 << 2);
  puVar14 = *(undefined1 **)(param_4 + 8);
  pppppuVar11 = local_80[0];
  if ((int)uVar5 < 6) {
    if (0 < (int)uVar5) {
      pppppuVar11 = local_80;
      goto joined_r0x00254be4;
    }
    uVar26 = 1;
  }
  else {
joined_r0x00254be4:
    if (uVar5 < 8) {
      uVar17 = 0;
      uVar26 = 1;
LAB_00254c30:
      lVar19 = uVar23 - uVar17;
      piVar15 = (int *)((long)pppppuVar11 + uVar17 * 4);
      do {
        lVar19 = lVar19 + -1;
        uVar26 = *piVar15 * uVar26;
        piVar15 = piVar15 + 1;
      } while (lVar19 != 0);
    }
    else {
      uVar17 = uVar23 & 0xfffffff8;
      pppppuVar16 = pppppuVar11 + 2;
      iVar25 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      uVar18 = uVar17;
      do {
        pppppuVar1 = pppppuVar16 + -2;
        pppppuVar9 = pppppuVar16 + -1;
        pppppuVar10 = pppppuVar16 + 1;
        ppppuVar34 = *pppppuVar16;
        uVar18 = uVar18 - 8;
        pppppuVar16 = pppppuVar16 + 4;
        iVar25 = (int)*pppppuVar1 * iVar25;
        iVar27 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar27;
        iVar28 = (int)*pppppuVar9 * iVar28;
        iVar29 = (int)((ulong)*pppppuVar9 >> 0x20) * iVar29;
        iVar30 = (int)ppppuVar34 * iVar30;
        iVar31 = (int)((ulong)ppppuVar34 >> 0x20) * iVar31;
        iVar32 = (int)*pppppuVar10 * iVar32;
        iVar33 = (int)((ulong)*pppppuVar10 >> 0x20) * iVar33;
      } while (uVar18 != 0);
      uVar26 = iVar30 * iVar25 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
      if (uVar17 != uVar23) goto LAB_00254c30;
    }
    if ((int)uVar26 < 1) goto LAB_00254d90;
  }
  uVar23 = (ulong)uVar26;
  uVar26 = 0;
  if ((int)uVar20 < 1) {
    uVar26 = -uVar20;
  }
  iVar25 = 1 << (ulong)(uVar20 & 0x1f);
  uVar7 = ~(uint)(-1L << ((ulong)uVar26 & 0x3f));
  if ((int)uVar20 < 1) {
    iVar25 = 1;
  }
  if (iVar6 == -0x80000000) {
    do {
      iVar6 = (*pcVar24 - iVar3) * iVar25;
      if (iVar6 == -0x80000000) {
        uVar20 = 0x7fffffff;
      }
      else {
        lVar12 = (long)iVar6 * -0x80000000;
        lVar19 = 0x40000000;
        if (lVar12 < 0) {
          lVar19 = -0x3fffffff;
        }
        uVar18 = lVar19 + lVar12;
        uVar17 = uVar18 + 0x7fffffff;
        if (-1 < (long)uVar18) {
          uVar17 = uVar18;
        }
        uVar20 = (uint)(uVar17 >> 0x1f);
      }
      iVar6 = ((int)uVar20 >> (uVar26 & 0x1f)) + iVar2;
      if (((int)uVar7 >> 1) - ((int)uVar20 >> 0x1f) < (int)(uVar20 & uVar7)) {
        iVar6 = iVar6 + 1;
      }
      if (iVar6 <= iVar13) {
        iVar6 = iVar13;
      }
      if (iVar22 <= iVar6) {
        iVar6 = iVar22;
      }
      uVar23 = uVar23 - 1;
      *puVar14 = (char)iVar6;
      pcVar24 = pcVar24 + 1;
      puVar14 = puVar14 + 1;
    } while (uVar23 != 0);
  }
  else {
    do {
      iVar27 = (*pcVar24 - iVar3) * iVar25;
      lVar19 = (long)iVar6;
      if (iVar27 != iVar6) {
        lVar19 = (long)iVar27;
      }
      lVar19 = lVar19 * iVar6;
      lVar12 = 0x40000000;
      if (lVar19 < 0) {
        lVar12 = -0x3fffffff;
      }
      uVar18 = lVar12 + lVar19;
      uVar17 = uVar18 + 0x7fffffff;
      if (-1 < (long)uVar18) {
        uVar17 = uVar18;
      }
      uVar20 = (uint)(uVar17 >> 0x1f);
      iVar27 = ((int)uVar20 >> (uVar26 & 0x1f)) + iVar2;
      if (((int)uVar7 >> 1) - ((int)uVar20 >> 0x1f) < (int)(uVar20 & uVar7)) {
        iVar27 = iVar27 + 1;
      }
      if (iVar27 <= iVar13) {
        iVar27 = iVar13;
      }
      if (iVar22 <= iVar27) {
        iVar27 = iVar22;
      }
      uVar23 = uVar23 - 1;
      *puVar14 = (char)iVar27;
      puVar14 = puVar14 + 1;
      pcVar24 = pcVar24 + 1;
    } while (uVar23 != 0);
  }
LAB_00254d90:
  if ((5 < (int)uVar4) && (local_a0[0] != (undefined8 *****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)uVar5) && (local_80[0] != (undefined8 *****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

