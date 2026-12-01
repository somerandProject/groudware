// rea decompile_all
// name: FUN_009d12e4
// address: 0x9d12e4
// body: available
// range: 0x9d12e4-0x9d15fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d12e4(long *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  ulong uVar11;
  
  iVar5 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar11 = (ulong)uVar3;
  iVar9 = param_3 + param_2;
  if (iVar9 == iVar5) {
    if (uVar3 != 0) {
      do {
        puVar10 = (undefined4 *)(*param_1 + (long)iVar9 * 0x48);
        *puVar10 = *param_4;
        FUN_0121c350(puVar10 + 2,param_4 + 2,0,0x7fffffff);
                    /* try { // try from 009d1360 to 009d136b has its CatchHandler @ 009d1600 */
        FUN_0122c3d4(puVar10 + 6,param_4 + 6);
        uVar3 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar3;
        iVar9 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar9;
      } while (uVar3 != 0);
    }
    if (param_3 != 0) {
      lVar7 = *param_1 + (long)param_2 * 0x48;
      FUN_009d1614(lVar7,param_4,1);
      if (param_3 != 1) {
        iVar9 = 1;
        do {
          iVar5 = iVar9;
          if (param_3 - iVar9 <= iVar9) {
            iVar5 = param_3 - iVar9;
          }
          FUN_009d1614(lVar7 + (long)iVar9 * 0x48,lVar7,iVar5);
          iVar9 = iVar5 + iVar9;
        } while (iVar9 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      lVar6 = *param_1;
      lVar7 = lVar6 + (long)(int)(iVar5 - uVar3) * 0x48 + 0x18;
      while( true ) {
        uVar11 = uVar11 - 1;
        puVar10 = (undefined4 *)(lVar6 + (long)iVar5 * 0x48);
        *puVar10 = *(undefined4 *)(lVar7 + -0x18);
        FUN_0121c350(puVar10 + 2,lVar7 + -0x10,0,0x7fffffff);
                    /* try { // try from 009d1428 to 009d1433 has its CatchHandler @ 009d15fc */
        FUN_0122c3d4(puVar10 + 6,lVar7);
        iVar5 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar5;
        if (uVar11 == 0) break;
        lVar6 = *param_1;
        lVar7 = lVar7 + 0x48;
      }
    }
    lVar7 = *param_1;
    if ((int)(uVar3 * 2) < iVar5 - iVar9) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar5 - (uVar3 * 2 + iVar9);
      if (iVar5 - iVar1 <= iVar4) {
        iVar4 = iVar5 - iVar1;
      }
      FUN_009d1614(lVar7 + (long)iVar1 * 0x48,lVar7 + (long)iVar9 * 0x48,iVar4);
      puVar10 = (undefined4 *)*param_1;
      if ((((puVar10 == (undefined4 *)0x0) || (param_4 < puVar10)) ||
          (puVar10 + (long)(int)param_1[1] * 0x12 <= param_4)) ||
         (iVar9 = (int)((ulong)((long)param_4 - (long)puVar10) >> 3) * 0x38e38e39, iVar9 < 0)) {
        if (param_5 != 0) {
          puVar10 = puVar10 + (long)param_2 * 0x12;
          FUN_009d1614(puVar10,param_4,1);
          if (param_5 != 1) {
            iVar9 = 1;
            do {
              iVar5 = iVar9;
              if (param_5 - iVar9 <= iVar9) {
                iVar5 = param_5 - iVar9;
              }
              FUN_009d1614(puVar10 + (long)iVar9 * 0x12,puVar10,iVar5);
              iVar9 = iVar5 + iVar9;
            } while (iVar9 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar9) {
          uVar2 = uVar3;
        }
        puVar8 = puVar10 + (long)param_2 * 0x12;
        FUN_009d1614(puVar8,puVar10 + (long)(int)(uVar2 + iVar9) * 0x12,1);
        if (param_5 != 1) {
          iVar9 = 1;
          do {
            iVar5 = iVar9;
            if (param_5 - iVar9 <= iVar9) {
              iVar5 = param_5 - iVar9;
            }
            FUN_009d1614(puVar8 + (long)iVar9 * 0x12,puVar8,iVar5);
            iVar9 = iVar5 + iVar9;
          } while (iVar9 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar7 = lVar7 + (long)param_2 * 0x48;
      FUN_009d1614(lVar7,param_4,1);
      if (param_5 != 1) {
        iVar9 = 1;
        do {
          iVar5 = iVar9;
          if (param_5 - iVar9 <= iVar9) {
            iVar5 = param_5 - iVar9;
          }
          FUN_009d1614(lVar7 + (long)iVar9 * 0x48,lVar7,iVar5);
          iVar9 = iVar5 + iVar9;
        } while (iVar9 != param_5);
      }
    }
  }
  return;
}

