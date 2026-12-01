// rea decompile_all
// name: FUN_00c23f48
// address: 0xc23f48
// body: available
// range: 0xc23f48-0xc2429f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c23f48(ulong *param_1,int param_2,int param_3,ulong param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  
  iVar10 = (int)param_1[1];
  uVar3 = param_5 - param_3;
  uVar8 = (ulong)uVar3;
  iVar9 = param_3 + param_2;
  if (iVar9 == iVar10) {
    if (uVar3 != 0) {
      do {
        uVar11 = *param_1;
        lVar6 = uVar11 + (long)iVar9 * 0x30;
        FUN_0121c350(lVar6,param_4,0,0x7fffffff);
                    /* try { // try from 00c23fc0 to 00c23fcf has its CatchHandler @ 00c242a4 */
        FUN_0121c350(lVar6 + 0x10,param_4 + 0x10,0,0x7fffffff);
        uVar5 = *(undefined8 *)(param_4 + 0x20);
        uVar3 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar3;
        lVar6 = uVar11 + (long)iVar9 * 0x30;
        *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(param_4 + 0x28);
        *(undefined8 *)(lVar6 + 0x20) = uVar5;
        iVar9 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar9;
      } while (uVar3 != 0);
    }
    if (param_3 != 0) {
      lVar6 = *param_1 + (long)param_2 * 0x30;
      FUN_0097876c(lVar6,param_4,1);
      if (param_3 != 1) {
        iVar9 = 1;
        do {
          iVar10 = iVar9;
          if (param_3 - iVar9 <= iVar9) {
            iVar10 = param_3 - iVar9;
          }
          FUN_0097876c(lVar6 + (long)iVar9 * 0x30,lVar6,iVar10);
          iVar9 = iVar10 + iVar9;
        } while (iVar9 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      uVar11 = *param_1;
      lVar6 = uVar11 + (long)(int)(iVar10 - uVar3) * 0x30 + 0x10;
      while( true ) {
        uVar8 = uVar8 - 1;
        lVar7 = uVar11 + (long)iVar10 * 0x30;
        FUN_0121c350(lVar7,lVar6 + -0x10,0,0x7fffffff);
                    /* try { // try from 00c240a8 to 00c240b7 has its CatchHandler @ 00c242a0 */
        FUN_0121c350(lVar7 + 0x10,lVar6,0,0x7fffffff);
        uVar5 = *(undefined8 *)(lVar6 + 0x10);
        lVar7 = uVar11 + (long)iVar10 * 0x30;
        *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(lVar6 + 0x18);
        *(undefined8 *)(lVar7 + 0x20) = uVar5;
        iVar10 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar10;
        if (uVar8 == 0) break;
        uVar11 = *param_1;
        lVar6 = lVar6 + 0x30;
      }
    }
    uVar8 = *param_1;
    if ((int)(uVar3 * 2) < iVar10 - iVar9) {
      iVar1 = param_5 + param_2;
      iVar4 = iVar10 - (uVar3 * 2 + iVar9);
      if (iVar10 - iVar1 <= iVar4) {
        iVar4 = iVar10 - iVar1;
      }
      FUN_0097876c(uVar8 + (long)iVar1 * 0x30,uVar8 + (long)iVar9 * 0x30,iVar4);
      uVar8 = *param_1;
      if ((((uVar8 == 0) || (param_4 < uVar8)) || (uVar8 + (long)(int)param_1[1] * 0x30 <= param_4))
         || (iVar9 = (int)(param_4 - uVar8 >> 4) * -0x55555555, iVar9 < 0)) {
        if (param_5 != 0) {
          lVar6 = uVar8 + (long)param_2 * 0x30;
          FUN_0097876c(lVar6,param_4,1);
          if (param_5 != 1) {
            iVar9 = 1;
            do {
              iVar10 = iVar9;
              if (param_5 - iVar9 <= iVar9) {
                iVar10 = param_5 - iVar9;
              }
              FUN_0097876c(lVar6 + (long)iVar9 * 0x30,lVar6,iVar10);
              iVar9 = iVar10 + iVar9;
            } while (iVar9 != param_5);
          }
        }
      }
      else if (param_5 != 0) {
        uVar2 = 0;
        if (iVar1 <= iVar9) {
          uVar2 = uVar3;
        }
        lVar6 = uVar8 + (long)param_2 * 0x30;
        FUN_0097876c(lVar6,uVar8 + (long)(int)(uVar2 + iVar9) * 0x30,1);
        if (param_5 != 1) {
          iVar9 = 1;
          do {
            iVar10 = iVar9;
            if (param_5 - iVar9 <= iVar9) {
              iVar10 = param_5 - iVar9;
            }
            FUN_0097876c(lVar6 + (long)iVar9 * 0x30,lVar6,iVar10);
            iVar9 = iVar10 + iVar9;
          } while (iVar9 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar6 = uVar8 + (long)param_2 * 0x30;
      FUN_0097876c(lVar6,param_4,1);
      if (param_5 != 1) {
        iVar9 = 1;
        do {
          iVar10 = iVar9;
          if (param_5 - iVar9 <= iVar9) {
            iVar10 = param_5 - iVar9;
          }
          FUN_0097876c(lVar6 + (long)iVar9 * 0x30,lVar6,iVar10);
          iVar9 = iVar10 + iVar9;
        } while (iVar9 != param_5);
      }
    }
  }
  return;
}

