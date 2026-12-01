// rea decompile_all
// name: WebRtcSpl_CrossCorrelationC
// address: 0xface58
// body: available
// range: 0xface58-0xfacf27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_CrossCorrelationC
               (int *param_1,long param_2,long param_3,ulong param_4,long param_5,uint param_6,
               ulong param_7)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  
  if (param_5 != 0) {
    lVar2 = 0;
    uVar3 = param_4 & 0xfffffffffffffff8;
    do {
      if (param_4 == 0) {
        iVar6 = 0;
      }
      else {
        if (param_4 < 8) {
          iVar6 = 0;
          uVar5 = 0;
        }
        else {
          lVar4 = 0;
          iVar6 = 0;
          iVar7 = 0;
          iVar8 = 0;
          iVar9 = 0;
          iVar10 = 0;
          iVar11 = 0;
          iVar12 = 0;
          iVar13 = 0;
          uVar5 = uVar3;
          do {
            uVar14 = *(undefined8 *)(param_2 + lVar4);
            uVar17 = ((undefined8 *)(param_2 + lVar4))[1];
            uVar20 = *(undefined8 *)(param_3 + lVar4);
            uVar21 = ((undefined8 *)(param_3 + lVar4))[1];
            uVar5 = uVar5 - 8;
            lVar4 = lVar4 + 0x10;
            auVar15._0_4_ = (int)(short)uVar20 * (int)(short)uVar14;
            auVar15._4_4_ =
                 (int)(short)((ulong)uVar20 >> 0x10) * (int)(short)((ulong)uVar14 >> 0x10);
            auVar15._8_4_ =
                 (int)(short)((ulong)uVar20 >> 0x20) * (int)(short)((ulong)uVar14 >> 0x20);
            auVar15._12_4_ =
                 (int)(short)((ulong)uVar20 >> 0x30) * (int)(short)((ulong)uVar14 >> 0x30);
            auVar18._0_4_ = (int)(short)uVar21 * (int)(short)uVar17;
            auVar18._4_4_ =
                 (int)(short)((ulong)uVar21 >> 0x10) * (int)(short)((ulong)uVar17 >> 0x10);
            auVar18._8_4_ =
                 (int)(short)((ulong)uVar21 >> 0x20) * (int)(short)((ulong)uVar17 >> 0x20);
            auVar18._12_4_ =
                 (int)(short)((ulong)uVar21 >> 0x30) * (int)(short)((ulong)uVar17 >> 0x30);
            auVar16._4_4_ = -param_6;
            auVar16._0_4_ = -param_6;
            auVar16._8_4_ = -param_6;
            auVar16._12_4_ = -param_6;
            auVar16 = NEON_sshl(auVar15,auVar16,4);
            auVar19._4_4_ = -param_6;
            auVar19._0_4_ = -param_6;
            auVar19._8_4_ = -param_6;
            auVar19._12_4_ = -param_6;
            auVar19 = NEON_sshl(auVar18,auVar19,4);
            iVar6 = auVar16._0_4_ + iVar6;
            iVar7 = auVar16._4_4_ + iVar7;
            iVar8 = auVar16._8_4_ + iVar8;
            iVar9 = auVar16._12_4_ + iVar9;
            iVar10 = auVar19._0_4_ + iVar10;
            iVar11 = auVar19._4_4_ + iVar11;
            iVar12 = auVar19._8_4_ + iVar12;
            iVar13 = auVar19._12_4_ + iVar13;
          } while (uVar5 != 0);
          iVar6 = iVar10 + iVar6 + iVar11 + iVar7 + iVar12 + iVar8 + iVar13 + iVar9;
          uVar5 = uVar3;
          if (uVar3 == param_4) goto LAB_00facf10;
        }
        do {
          uVar1 = uVar5 + 1;
          iVar6 = ((int)*(short *)(param_3 + uVar5 * 2) * (int)*(short *)(param_2 + uVar5 * 2) >>
                  (param_6 & 0x1f)) + iVar6;
          uVar5 = uVar1;
        } while (param_4 != uVar1);
      }
LAB_00facf10:
      lVar2 = lVar2 + 1;
      *param_1 = iVar6;
      param_3 = param_3 + (-(param_7 >> 0x1f & 1) & 0xfffffffe00000000 | (param_7 & 0xffffffff) << 1
                          );
      param_1 = param_1 + 1;
    } while (lVar2 != param_5);
  }
  return;
}

