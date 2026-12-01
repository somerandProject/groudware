// rea decompile_all
// name: FUN_00254758
// address: 0x254758
// body: available
// range: 0x254758-0x254aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x254aa0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00254758(float param_1,float param_2,long param_3,long param_4,long param_5)

{
  undefined8 *****pppppuVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  uint uVar12;
  undefined8 *****pppppuVar13;
  uint uVar14;
  long lVar15;
  undefined1 *puVar16;
  int *piVar17;
  undefined8 *****pppppuVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  uint *puVar22;
  uint uVar23;
  ulong uVar24;
  byte *pbVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 ****ppppuVar35;
  float fVar36;
  undefined8 *****local_b0 [3];
  uint local_98;
  undefined8 *****local_90 [3];
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  iVar3 = *(int *)(param_4 + 0x1c);
  fVar36 = *(float *)(param_4 + 0x18);
  uVar23 = 0xff;
  if ((param_2 != INFINITY) && (uVar23 = iVar3 + (int)(param_2 / fVar36), 0xfe < (int)uVar23)) {
    uVar23 = 0xff;
  }
  uVar14 = *(uint *)(param_5 + 0x114);
  puVar22 = *(uint **)(param_3 + 0x10);
  iVar4 = *(int *)(param_3 + 0x1c);
  iVar7 = *(int *)(param_5 + 0x110);
  uVar6 = *puVar22;
  uVar24 = (ulong)uVar6;
  local_98 = uVar6;
  if ((int)uVar6 < 6) {
    pppppuVar13 = local_90;
  }
  else {
    pppppuVar13 = (undefined8 *****)thunk_FUN_004855e0(uVar24 << 2);
    local_90[0] = pppppuVar13;
  }
  memcpy(pppppuVar13,puVar22 + 1,(long)(int)uVar6 << 2);
  puVar22 = *(uint **)(param_4 + 0x10);
  pbVar25 = *(byte **)(param_3 + 8);
  uVar5 = *puVar22;
  if ((int)uVar5 < 6) {
    pppppuVar13 = local_b0;
  }
  else {
    pppppuVar13 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar5 << 2);
    local_b0[0] = pppppuVar13;
  }
  memcpy(pppppuVar13,puVar22 + 1,(long)(int)uVar5 << 2);
  puVar16 = *(undefined1 **)(param_4 + 8);
  pppppuVar13 = local_90[0];
  if ((int)uVar6 < 6) {
    if (0 < (int)uVar6) {
      pppppuVar13 = local_90;
      goto joined_r0x00254884;
    }
    uVar27 = 1;
  }
  else {
joined_r0x00254884:
    if (uVar6 < 8) {
      uVar19 = 0;
      uVar27 = 1;
LAB_002548d0:
      lVar21 = uVar24 - uVar19;
      piVar17 = (int *)((long)pppppuVar13 + uVar19 * 4);
      do {
        lVar21 = lVar21 + -1;
        uVar27 = *piVar17 * uVar27;
        piVar17 = piVar17 + 1;
      } while (lVar21 != 0);
    }
    else {
      uVar19 = uVar24 & 0xfffffff8;
      pppppuVar18 = pppppuVar13 + 2;
      iVar26 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      iVar34 = 1;
      uVar20 = uVar19;
      do {
        pppppuVar1 = pppppuVar18 + -2;
        pppppuVar10 = pppppuVar18 + -1;
        pppppuVar11 = pppppuVar18 + 1;
        ppppuVar35 = *pppppuVar18;
        uVar20 = uVar20 - 8;
        pppppuVar18 = pppppuVar18 + 4;
        iVar26 = (int)*pppppuVar1 * iVar26;
        iVar28 = (int)((ulong)*pppppuVar1 >> 0x20) * iVar28;
        iVar29 = (int)*pppppuVar10 * iVar29;
        iVar30 = (int)((ulong)*pppppuVar10 >> 0x20) * iVar30;
        iVar31 = (int)ppppuVar35 * iVar31;
        iVar32 = (int)((ulong)ppppuVar35 >> 0x20) * iVar32;
        iVar33 = (int)*pppppuVar11 * iVar33;
        iVar34 = (int)((ulong)*pppppuVar11 >> 0x20) * iVar34;
      } while (uVar20 != 0);
      uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
      if (uVar19 != uVar24) goto LAB_002548d0;
    }
    if ((int)uVar27 < 1) goto LAB_00254a40;
  }
  uVar24 = (ulong)uVar27;
  uVar27 = 0;
  if ((int)uVar14 < 1) {
    uVar27 = -uVar14;
  }
  iVar26 = 1 << (ulong)(uVar14 & 0x1f);
  uVar2 = iVar3 + (int)(param_1 / fVar36);
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar8 = ~(uint)(-1L << ((ulong)uVar27 & 0x3f));
  if ((int)uVar14 < 1) {
    iVar26 = 1;
  }
  if (iVar7 == -0x80000000) {
    do {
      iVar7 = ((uint)*pbVar25 - iVar4) * iVar26;
      if (iVar7 == -0x80000000) {
        uVar14 = 0x7fffffff;
      }
      else {
        lVar15 = (long)iVar7 * -0x80000000;
        lVar21 = 0x40000000;
        if (lVar15 < 0) {
          lVar21 = -0x3fffffff;
        }
        uVar20 = lVar21 + lVar15;
        uVar19 = uVar20 + 0x7fffffff;
        if (-1 < (long)uVar20) {
          uVar19 = uVar20;
        }
        uVar14 = (uint)(uVar19 >> 0x1f);
      }
      uVar12 = ((int)uVar14 >> (uVar27 & 0x1f)) + iVar3;
      if (((int)uVar8 >> 1) - ((int)uVar14 >> 0x1f) < (int)(uVar14 & uVar8)) {
        uVar12 = uVar12 + 1;
      }
      if ((int)uVar12 <= (int)uVar2) {
        uVar12 = uVar2;
      }
      if ((int)uVar23 <= (int)uVar12) {
        uVar12 = uVar23;
      }
      uVar24 = uVar24 - 1;
      *puVar16 = (char)uVar12;
      pbVar25 = pbVar25 + 1;
      puVar16 = puVar16 + 1;
    } while (uVar24 != 0);
  }
  else {
    do {
      iVar28 = ((uint)*pbVar25 - iVar4) * iVar26;
      lVar21 = (long)iVar7;
      if (iVar28 != iVar7) {
        lVar21 = (long)iVar28;
      }
      lVar21 = lVar21 * iVar7;
      lVar15 = 0x40000000;
      if (lVar21 < 0) {
        lVar15 = -0x3fffffff;
      }
      uVar20 = lVar15 + lVar21;
      uVar19 = uVar20 + 0x7fffffff;
      if (-1 < (long)uVar20) {
        uVar19 = uVar20;
      }
      uVar12 = (uint)(uVar19 >> 0x1f);
      uVar14 = ((int)uVar12 >> (uVar27 & 0x1f)) + iVar3;
      if (((int)uVar8 >> 1) - ((int)uVar12 >> 0x1f) < (int)(uVar12 & uVar8)) {
        uVar14 = uVar14 + 1;
      }
      if ((int)uVar14 <= (int)uVar2) {
        uVar14 = uVar2;
      }
      if ((int)uVar23 <= (int)uVar14) {
        uVar14 = uVar23;
      }
      uVar24 = uVar24 - 1;
      *puVar16 = (char)uVar14;
      puVar16 = puVar16 + 1;
      pbVar25 = pbVar25 + 1;
    } while (uVar24 != 0);
  }
LAB_00254a40:
  if ((5 < (int)uVar5) && (local_b0[0] != (undefined8 *****)0x0)) {
    free(local_b0[0]);
  }
  if ((5 < (int)uVar6) && (local_90[0] != (undefined8 *****)0x0)) {
    free(local_90[0]);
  }
  if (*(long *)(lVar9 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

