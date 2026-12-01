// rea decompile_all
// name: FUN_0104b250
// address: 0x104b250
// body: available
// range: 0x104b250-0x104b42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0104b250(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  undefined1 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  if (1 < (int)param_1[1]) {
    iVar2 = (int)param_2[1];
    lVar7 = (long)iVar2;
    uVar8 = ((int *)*param_1)[1] + *(int *)*param_1 * 0x28;
    while( true ) {
      if (iVar2 == *(int *)((long)param_2 + 0xc)) {
        FUN_009e6924(param_2,iVar2,0,uVar8 | 0xffffff80,1);
      }
      else {
        *(char *)(*param_2 + (long)iVar2) = (char)(uVar8 | 0xffffff80);
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
      if (uVar8 < 0x80) break;
      iVar2 = (int)param_2[1];
      uVar8 = uVar8 >> 7;
    }
    lVar1 = *param_2 + lVar7;
    uVar4 = (int)param_2[1] - lVar7;
    if (1 < (int)uVar4) {
      lVar7 = 0;
      lVar6 = (uVar4 & 0xffffffff) - 1;
      do {
        uVar3 = *(undefined1 *)(lVar1 + lVar7);
        *(undefined1 *)(lVar1 + lVar7) = *(undefined1 *)(lVar1 + lVar6);
        lVar7 = lVar7 + 1;
        *(undefined1 *)(lVar1 + lVar6) = uVar3;
        lVar6 = lVar6 + -1;
      } while (lVar7 < lVar6);
    }
    *(byte *)(uVar4 + lVar1 + -1) = *(byte *)(uVar4 + lVar1 + -1) & 0x7f;
    if ((int)param_1[1] != 2) {
      uVar4 = 2;
      do {
        iVar2 = (int)param_2[1];
        uVar8 = *(uint *)(*param_1 + uVar4 * 4);
        lVar7 = (long)iVar2;
        while( true ) {
          if (iVar2 == *(int *)((long)param_2 + 0xc)) {
            FUN_009e6924(param_2,iVar2,0,uVar8 | 0xffffff80,1);
          }
          else {
            *(char *)(*param_2 + (long)iVar2) = (char)(uVar8 | 0xffffff80);
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          if (uVar8 < 0x80) break;
          iVar2 = (int)param_2[1];
          uVar8 = uVar8 >> 7;
        }
        lVar1 = *param_2 + lVar7;
        uVar5 = (int)param_2[1] - lVar7;
        if (1 < (int)uVar5) {
          lVar7 = 0;
          lVar6 = (uVar5 & 0xffffffff) - 1;
          do {
            uVar3 = *(undefined1 *)(lVar1 + lVar7);
            *(undefined1 *)(lVar1 + lVar7) = *(undefined1 *)(lVar1 + lVar6);
            lVar7 = lVar7 + 1;
            *(undefined1 *)(lVar1 + lVar6) = uVar3;
            lVar6 = lVar6 + -1;
          } while (lVar7 < lVar6);
        }
        uVar4 = uVar4 + 1;
        *(byte *)(uVar5 + lVar1 + -1) = *(byte *)(uVar5 + lVar1 + -1) & 0x7f;
      } while (uVar4 != *(uint *)(param_1 + 1));
    }
  }
  return param_2;
}

