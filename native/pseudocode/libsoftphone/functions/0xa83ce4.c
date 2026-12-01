// rea decompile_all
// name: FUN_00a83ce4
// address: 0xa83ce4
// body: available
// range: 0xa83ce4-0xa84023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a83ce4(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  iVar5 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar10 = (ulong)uVar3;
  iVar8 = param_3 + param_2;
  if (iVar8 == iVar5) {
    if (uVar3 != 0) {
      do {
        puVar9 = (undefined8 *)(*param_1 + (long)iVar8 * 0x28);
        *puVar9 = &PTR_FUN_013d4dc0;
        FUN_0121c350(puVar9 + 1,param_4 + 8,0,0x7fffffff);
                    /* try { // try from 00a83d68 to 00a83d7b has its CatchHandler @ 00a84028 */
        FUN_0121c350(puVar9 + 3,param_4 + 0x18,0,0x7fffffff);
        uVar3 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar3;
        iVar8 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar8;
      } while (uVar3 != 0);
    }
    if (param_3 != 0) {
      lVar7 = *param_1 + (long)param_2 * 0x28;
      FUN_00a8403c(lVar7,param_4,1);
      if (param_3 != 1) {
        iVar8 = 1;
        do {
          iVar5 = iVar8;
          if (param_3 - iVar8 <= iVar8) {
            iVar5 = param_3 - iVar8;
          }
          FUN_00a8403c(lVar7 + (long)iVar8 * 0x28,lVar7,iVar5);
          iVar8 = iVar5 + iVar8;
        } while (iVar8 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar6 = *param_1;
      lVar7 = uVar6 + (long)(int)(iVar5 - uVar3) * 0x28 + 0x18;
      while( true ) {
        uVar10 = uVar10 - 1;
        puVar9 = (undefined8 *)(uVar6 + (long)iVar5 * 0x28);
        *puVar9 = &PTR_FUN_013d4dc0;
        FUN_0121c350(puVar9 + 1,lVar7 + -0x10,0,0x7fffffff);
                    /* try { // try from 00a83e44 to 00a83e57 has its CatchHandler @ 00a84024 */
        FUN_0121c350(puVar9 + 3,lVar7,0,0x7fffffff);
        iVar5 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar5;
        if (uVar10 == 0) break;
        uVar6 = *param_1;
        lVar7 = lVar7 + 0x28;
      }
    }
    uVar10 = *param_1;
    if ((int)(uVar3 * 2) < iVar5 - iVar8) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar5 - (uVar3 * 2 + iVar8);
      if (iVar5 - iVar1 <= iVar4) {
        iVar4 = iVar5 - iVar1;
      }
      FUN_00a8403c(uVar10 + (long)iVar1 * 0x28,uVar10 + (long)iVar8 * 0x28,iVar4);
      uVar10 = *param_1;
      if ((((uVar10 == 0) || (param_4 < uVar10)) ||
          (uVar10 + (long)(int)param_1[1] * 0x28 <= param_4)) ||
         (iVar8 = (int)(param_4 - uVar10 >> 3) * -0x33333333, iVar8 < 0)) {
        if (param_5 != 0) {
          lVar7 = uVar10 + (long)param_2 * 0x28;
          FUN_00a8403c(lVar7,param_4,1);
          if (param_5 != 1) {
            iVar8 = 1;
            do {
              iVar5 = iVar8;
              if (param_5 - iVar8 <= iVar8) {
                iVar5 = param_5 - iVar8;
              }
              FUN_00a8403c(lVar7 + (long)iVar8 * 0x28,lVar7,iVar5);
              iVar8 = iVar5 + iVar8;
            } while (iVar8 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar8) {
          uVar2 = uVar3;
        }
        lVar7 = uVar10 + (long)param_2 * 0x28;
        FUN_00a8403c(lVar7,uVar10 + (long)(int)(uVar2 + iVar8) * 0x28,1);
        if (param_5 != 1) {
          iVar8 = 1;
          do {
            iVar5 = iVar8;
            if (param_5 - iVar8 <= iVar8) {
              iVar5 = param_5 - iVar8;
            }
            FUN_00a8403c(lVar7 + (long)iVar8 * 0x28,lVar7,iVar5);
            iVar8 = iVar5 + iVar8;
          } while (iVar8 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar7 = uVar10 + (long)param_2 * 0x28;
      FUN_00a8403c(lVar7,param_4,1);
      if (param_5 != 1) {
        iVar8 = 1;
        do {
          iVar5 = iVar8;
          if (param_5 - iVar8 <= iVar8) {
            iVar5 = param_5 - iVar8;
          }
          FUN_00a8403c(lVar7 + (long)iVar8 * 0x28,lVar7,iVar5);
          iVar8 = iVar5 + iVar8;
        } while (iVar8 != param_5);
      }
    }
  }
  return;
}

