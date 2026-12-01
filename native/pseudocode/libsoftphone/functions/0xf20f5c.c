// rea decompile_all
// name: FUN_00f20f5c
// address: 0xf20f5c
// body: available
// range: 0xf20f5c-0xf212fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf212f8 to 0xf1a964 FUN_00f1a964 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00f20f5c(long *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  ulong uVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  long lVar18;
  byte *pbVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  if ((long)param_4 - (long)param_3 < 1) {
    return param_2;
  }
  puVar1 = (undefined8 *)param_1[1];
  lVar18 = *param_1;
  lVar8 = (long)param_4 - (long)param_3 >> 3;
  lVar20 = lVar8 * -0x5555555555555555;
  lVar9 = (long)param_2 - lVar18 >> 3;
  if (lVar20 <= (param_1[2] - (long)puVar1 >> 3) * -0x5555555555555555) {
    lVar7 = (long)puVar1 - (long)param_2 >> 3;
    puVar16 = puVar1;
    if (lVar7 * -0x5555555555555555 < lVar20) {
      pbVar6 = param_3 + lVar7 * 8;
      if (pbVar6 != param_4) {
        pbVar19 = pbVar6;
        do {
                    /* try { // try from 00f21154 to 00f2115f has its CatchHandler @ 00f212fc */
          FUN_00f1d8cc(puVar16,pbVar19);
          pbVar19 = pbVar19 + 0x18;
          puVar16 = puVar16 + 3;
        } while (param_4 != pbVar19);
      }
      param_1[1] = (long)puVar16;
      if ((long)puVar1 - (long)param_2 < 1) {
        return param_2;
      }
      param_4 = pbVar6;
    }
    puVar3 = puVar16;
    for (puVar13 = puVar16 + -lVar8; puVar13 < puVar1; puVar13 = puVar13 + 3) {
      uVar22 = puVar13[1];
      uVar21 = *puVar13;
      puVar3[2] = puVar13[2];
      puVar3[1] = uVar22;
      *puVar3 = uVar21;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
      puVar3 = puVar3 + 3;
    }
    param_1[1] = (long)puVar3;
    if ((long)puVar16 - (long)(param_2 + lVar8 * 8) != 0) {
      pbVar6 = (byte *)(puVar16 + -3);
      lVar8 = ((long)puVar16 - (long)(param_2 + lVar8 * 8) >> 3) << 3;
      if ((*pbVar6 & 1) != 0) goto LAB_00f21254;
      do {
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar19 = pbVar6;
        while( true ) {
          puVar1 = (undefined8 *)(lVar18 + lVar9 * 8 + -0x18 + lVar8);
          uVar22 = puVar1[1];
          uVar21 = *puVar1;
          lVar8 = lVar8 + -0x18;
          *(undefined8 *)(pbVar19 + 0x10) = puVar1[2];
          pbVar6 = pbVar19 + -0x18;
          *(undefined8 *)(pbVar19 + 8) = uVar22;
          *(undefined8 *)pbVar19 = uVar21;
          puVar1[1] = 0;
          puVar1[2] = 0;
          *puVar1 = 0;
          if (lVar8 == 0) goto LAB_00f21278;
          if ((*pbVar6 & 1) == 0) break;
LAB_00f21254:
          **(undefined1 **)(pbVar6 + 0x10) = 0;
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          pbVar6[0xb] = 0;
          pbVar6[0xc] = 0;
          pbVar6[0xd] = 0;
          pbVar6[0xe] = 0;
          pbVar6[0xf] = 0;
          pbVar19 = pbVar6;
          if ((*pbVar6 & 1) != 0) {
            operator_delete(*(void **)(pbVar6 + 0x10));
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            pbVar6[4] = 0;
            pbVar6[5] = 0;
            pbVar6[6] = 0;
            pbVar6[7] = 0;
          }
        }
      } while( true );
    }
LAB_00f21278:
    if (param_3 == param_4) {
      return param_2;
    }
    pbVar6 = param_2;
    if (param_3 != param_2) goto LAB_00f212a4;
    while( true ) {
      param_3 = param_3 + 0x18;
      pbVar6 = pbVar6 + 0x18;
      if (param_4 == param_3) break;
      if (param_3 != pbVar6) {
LAB_00f212a4:
        uVar15 = *(ulong *)(param_3 + 8);
        pbVar19 = *(byte **)(param_3 + 0x10);
        if ((*param_3 & 1) == 0) {
          pbVar19 = param_3 + 1;
          uVar15 = (ulong)(*param_3 >> 1);
        }
        FUN_00f21f2c(pbVar6,pbVar19,uVar15);
      }
    }
    return param_2;
  }
  uVar15 = 0xaaaaaaaaaaaaaaa;
  uVar10 = lVar20 + ((long)puVar1 - lVar18 >> 3) * -0x5555555555555555;
  if (0xaaaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1a964(param_1);
  }
  lVar18 = param_1[2] - lVar18 >> 3;
  if ((ulong)(lVar18 * -0x5555555555555555) < 0x555555555555555) {
    uVar5 = lVar18 * 0x5555555555555556;
    uVar15 = uVar10;
    if (uVar10 <= uVar5) {
      uVar15 = uVar5;
    }
    if (uVar15 == 0) {
      pvVar4 = (void *)0x0;
      goto LAB_00f21030;
    }
  }
  pvVar4 = operator_new(uVar15 * 0x18);
LAB_00f21030:
  pbVar17 = (byte *)((long)pvVar4 + lVar9 * 8);
  lVar8 = lVar8 * 8;
  pbVar19 = pbVar17 + lVar8;
  pbVar6 = pbVar17;
  do {
                    /* try { // try from 00f2104c to 00f21057 has its CatchHandler @ 00f2130c */
    FUN_00f1d8cc(pbVar6,param_3);
    pbVar6 = pbVar6 + 0x18;
    lVar8 = lVar8 + -0x18;
    param_3 = param_3 + 0x18;
  } while (lVar8 != 0);
  pbVar11 = (byte *)*param_1;
  pbVar6 = pbVar17;
  if (pbVar11 != param_2) {
    pbVar12 = param_2;
    do {
      uVar22 = *(undefined8 *)(pbVar12 + -0x10);
      uVar21 = *(undefined8 *)(pbVar12 + -0x18);
      *(undefined8 *)(pbVar6 + -8) = *(undefined8 *)(pbVar12 + -8);
      *(undefined8 *)(pbVar6 + -0x10) = uVar22;
      *(undefined8 *)(pbVar6 + -0x18) = uVar21;
      pbVar12[-0x10] = 0;
      pbVar12[-0xf] = 0;
      pbVar12[-0xe] = 0;
      pbVar12[-0xd] = 0;
      pbVar12[-0xc] = 0;
      pbVar12[-0xb] = 0;
      pbVar12[-10] = 0;
      pbVar12[-9] = 0;
      pbVar12[-8] = 0;
      pbVar12[-7] = 0;
      pbVar12[-6] = 0;
      pbVar12[-5] = 0;
      pbVar12[-4] = 0;
      pbVar12[-3] = 0;
      pbVar12[-2] = 0;
      pbVar12[-1] = 0;
      pbVar12[-0x18] = 0;
      pbVar12[-0x17] = 0;
      pbVar12[-0x16] = 0;
      pbVar12[-0x15] = 0;
      pbVar12[-0x14] = 0;
      pbVar12[-0x13] = 0;
      pbVar12[-0x12] = 0;
      pbVar12[-0x11] = 0;
      pbVar12 = pbVar12 + -0x18;
      pbVar6 = pbVar6 + -0x18;
    } while (pbVar11 != pbVar12);
  }
  pbVar12 = (byte *)param_1[1];
  pbVar11 = pbVar19;
  if (pbVar12 != param_2) {
    do {
      uVar22 = *(undefined8 *)(param_2 + 8);
      uVar21 = *(undefined8 *)param_2;
      *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      pbVar19 = pbVar11 + 0x18;
      *(undefined8 *)(pbVar11 + 8) = uVar22;
      *(undefined8 *)pbVar11 = uVar21;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0;
      pbVar14 = param_2 + 0x18;
      param_2[0] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2 = pbVar14;
      pbVar11 = pbVar19;
    } while (pbVar12 != pbVar14);
    param_2 = (byte *)param_1[1];
  }
  pbVar11 = (byte *)*param_1;
  *param_1 = (long)pbVar6;
  param_1[1] = (long)pbVar19;
  param_1[2] = (long)((long)pvVar4 + uVar15 * 0x18);
  if (param_2 != pbVar11) {
    bVar2 = param_2[-0x18];
    pbVar6 = param_2 + -0x18;
    while( true ) {
      pbVar19 = pbVar6;
      if ((bVar2 & 1) != 0) {
        operator_delete(*(void **)(param_2 + -8));
      }
      if (pbVar11 == pbVar19) break;
      bVar2 = pbVar19[-0x18];
      pbVar6 = pbVar19 + -0x18;
      param_2 = pbVar19;
    }
  }
  if (pbVar11 != (byte *)0x0) {
    operator_delete(pbVar11);
  }
  return pbVar17;
}

