// rea decompile_all
// name: FUN_01168cd8
// address: 0x1168cd8
// body: available
// range: 0x1168cd8-0x1168e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01168cd8(long *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  
  if (param_2 != 0) {
    iVar5 = (int)param_1[1];
    iVar4 = iVar5 - param_2;
    if (iVar4 != 0) {
      iVar7 = param_2;
      if (iVar4 != param_2) {
        lVar6 = (long)param_2 + -1;
        iVar5 = param_2;
        do {
          while( true ) {
            iVar2 = param_2 - iVar5;
            iVar7 = iVar5 - iVar4;
            if (iVar7 == 0 || iVar5 < iVar4) break;
            iVar2 = (int)param_1[1] - iVar2;
            iVar8 = iVar4;
            if (iVar2 <= iVar4) {
              iVar8 = iVar2;
            }
            if (iVar8 != 0) {
              puVar3 = (undefined1 *)(*param_1 + lVar6 + (long)iVar8);
              do {
                uVar1 = puVar3[-(long)iVar5];
                iVar8 = iVar8 + -1;
                puVar3[-(long)iVar5] = *puVar3;
                *puVar3 = uVar1;
                puVar3 = puVar3 + -1;
              } while (iVar8 != 0);
            }
            iVar5 = iVar7;
            if (iVar7 == iVar4) goto LAB_01168dc4;
          }
          iVar8 = (int)param_1[1] - iVar2;
          iVar7 = iVar5;
          if (iVar8 <= iVar5) {
            iVar7 = iVar8;
          }
          if (iVar7 != 0) {
            puVar3 = (undefined1 *)(*param_1 + (long)iVar7 + (long)(iVar2 + iVar4));
            puVar9 = (undefined1 *)(*param_1 + lVar6 + ((long)iVar7 - (long)iVar5));
            do {
              puVar3 = puVar3 + -1;
              iVar7 = iVar7 + -1;
              uVar1 = *puVar9;
              *puVar9 = *puVar3;
              *puVar3 = uVar1;
              puVar9 = puVar9 + -1;
            } while (iVar7 != 0);
          }
          iVar4 = iVar4 - iVar5;
          iVar7 = iVar5;
        } while (iVar5 != iVar4);
LAB_01168dc4:
        iVar5 = (int)param_1[1];
      }
      iVar5 = iVar5 + (iVar7 - param_2);
      iVar4 = iVar7;
      if (iVar5 <= iVar7) {
        iVar4 = iVar5;
      }
      if (iVar4 != 0) {
        puVar3 = (undefined1 *)((long)param_2 + (long)iVar4 + *param_1);
        do {
          puVar3 = puVar3 + -1;
          uVar1 = puVar3[-(long)iVar7];
          iVar4 = iVar4 + -1;
          puVar3[-(long)iVar7] = *puVar3;
          *puVar3 = uVar1;
        } while (iVar4 != 0);
      }
    }
  }
  return;
}

