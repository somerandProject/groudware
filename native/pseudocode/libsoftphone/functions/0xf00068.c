// rea decompile_all
// name: FUN_00f00068
// address: 0xf00068
// body: available
// range: 0xf00068-0xf0031f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f00068(long param_1,int param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined1 *puVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uStack_1a8;
  undefined1 *local_1a0;
  undefined1 auStack_198 [312];
  
  local_1a0 = (undefined1 *)&local_1a0;
  iVar8 = *(int *)(param_1 + 0x11e0);
  if ((iVar8 == param_2) && (*(int *)(param_1 + 0x11d0) == *(int *)(param_1 + 0x11cc))) {
    uVar12 = 0;
  }
  else if (iVar8 == 0) {
    uVar12 = FUN_00eef148(param_1 + 0x16a0,*(undefined4 *)(param_1 + 0x11cc),param_2 * 1000,1);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x11e4) * 10 + 5;
    uVar5 = iVar9 * iVar8;
    uVar6 = iVar9 * param_2;
    uVar3 = uVar5;
    if ((int)uVar5 <= (int)uVar6) {
      uVar3 = uVar6;
    }
    puVar19 = auStack_198 + (-8 - ((ulong)uVar3 * 2 + 0xf & 0x3fffffff0));
    if (0 < (int)uVar5) {
      lVar21 = param_1 + 0x1c20;
      lVar20 = (long)(int)uVar5;
      local_1a0 = (undefined1 *)&local_1a0;
      do {
        lVar13 = lrintf(*(float *)(lVar21 + lVar20 * 4));
        if ((int)lVar13 < 0x8000) {
          lVar13 = lrintf(*(float *)(lVar21 + lVar20 * 4));
          if ((int)lVar13 < -0x8000) {
            uVar7 = 0x8000;
          }
          else {
            lVar13 = lrintf(*(float *)(lVar21 + lVar20 * 4));
            uVar7 = (undefined2)lVar13;
          }
        }
        else {
          uVar7 = 0x7fff;
        }
        *(undefined2 *)(puVar19 + lVar20 * 2 + -2) = uVar7;
        bVar1 = 1 < lVar20;
        lVar20 = lVar20 + -1;
      } while (bVar1);
    }
    iVar8 = FUN_00eef148(auStack_198,*(short *)(param_1 + 0x11e0) * 1000,
                         *(undefined4 *)(param_1 + 0x11cc),0);
    uVar12 = (ulong)(uint)((*(int *)(param_1 + 0x11cc) / 1000) * iVar9);
    lVar21 = (long)puVar19 - (uVar12 * 2 + 0xf & 0x3fffffff0);
    iVar9 = FUN_00eef4c0(auStack_198,lVar21,puVar19,uVar5);
    iVar10 = FUN_00eef148(param_1 + 0x16a0,*(undefined4 *)(param_1 + 0x11cc),(short)param_2 * 1000,1
                         );
    iVar11 = FUN_00eef4c0(param_1 + 0x16a0,puVar19,lVar21,uVar12);
    uVar12 = (ulong)(uint)(iVar9 + iVar8 + iVar10 + iVar11);
    if (0 < (int)uVar6) {
      uVar15 = (ulong)(int)uVar6;
      uVar4 = 0xfffffffffffffffe;
      if (-2 < (long)~uVar15) {
        uVar4 = ~uVar15;
      }
      uVar4 = uVar4 + uVar15 + 2;
      if (7 < uVar4) {
        uVar14 = uVar4 & 0xfffffffffffffff8;
        lVar21 = uVar15 * 2;
        lVar20 = uVar15 * 4;
        uVar15 = uVar15 - uVar14;
        puVar16 = (undefined8 *)(puVar19 + lVar21 + -8);
        puVar17 = (undefined8 *)(param_1 + lVar20 + 0x1c14);
        uVar18 = uVar14;
        do {
          puVar2 = puVar16 + -1;
          uVar22 = *puVar16;
          puVar16 = puVar16 + -2;
          uVar18 = uVar18 - 8;
          uVar22 = NEON_rev64(uVar22,2);
          uVar24 = NEON_rev64(*puVar2,2);
          auVar23._0_4_ = (int)(short)uVar22;
          auVar23._4_4_ = (int)(short)((ulong)uVar22 >> 0x10);
          auVar23._8_4_ = (int)(short)((ulong)uVar22 >> 0x20);
          auVar23._12_4_ = (int)(short)((ulong)uVar22 >> 0x30);
          auVar25._0_4_ = (int)(short)uVar24;
          auVar25._4_4_ = (int)(short)((ulong)uVar24 >> 0x10);
          auVar25._8_4_ = (int)(short)((ulong)uVar24 >> 0x20);
          auVar25._12_4_ = (int)(short)((ulong)uVar24 >> 0x30);
          auVar23 = NEON_scvtf(auVar23,4);
          auVar25 = NEON_scvtf(auVar25,4);
          auVar23 = NEON_rev64(auVar23,4);
          auVar25 = NEON_rev64(auVar25,4);
          auVar23 = NEON_ext(auVar23,auVar23,8,1);
          auVar25 = NEON_ext(auVar25,auVar25,8,1);
          puVar17[-1] = auVar25._8_8_;
          puVar17[-2] = auVar25._0_8_;
          puVar17[1] = auVar23._8_8_;
          *puVar17 = auVar23._0_8_;
          puVar17 = puVar17 + -4;
        } while (uVar18 != 0);
        if (uVar4 == uVar14) goto LAB_00f002f8;
      }
      do {
        uVar4 = uVar15 - 1;
        *(float *)(param_1 + 0x1c20 + uVar15 * 4) =
             (float)(int)*(short *)(puVar19 + uVar15 * 2 + -2);
        bVar1 = 0 < (long)uVar15;
        uVar15 = uVar4;
      } while (uVar4 != 0 && bVar1);
    }
  }
LAB_00f002f8:
  *(undefined4 *)(param_1 + 0x11d0) = *(undefined4 *)(param_1 + 0x11cc);
  return uVar12;
}

