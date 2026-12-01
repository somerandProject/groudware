// rea decompile_all
// name: FUN_0118af4c
// address: 0x118af4c
// body: available
// range: 0x118af4c-0x118b217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118af4c(long *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  
  iVar6 = (int)param_1[1];
  lVar11 = (long)param_2;
  uVar3 = param_5 - param_3;
  uVar10 = (ulong)uVar3;
  uVar13 = lVar11 + param_3;
  iVar12 = (int)uVar13;
  if (iVar12 == iVar6) {
    if (uVar3 != 0) {
      do {
        puVar1 = (undefined4 *)(*param_1 + (long)(int)uVar13 * 0x20);
        uVar2 = param_4[2];
        *puVar1 = *param_4;
        puVar1[2] = uVar2;
        *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_4 + 3);
        FUN_008f20c8(puVar1 + 4,param_4 + 4);
        uVar4 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar4;
        uVar3 = (int)param_1[1] + 1;
        uVar13 = (ulong)uVar3;
        *(uint *)(param_1 + 1) = uVar3;
      } while (uVar4 != 0);
    }
    if (param_3 != 0) {
      lVar11 = *param_1 + lVar11 * 0x20;
      FUN_0118b218(lVar11,param_4,1);
      if (param_3 != 1) {
        iVar6 = 1;
        do {
          iVar12 = iVar6;
          if (param_3 - iVar6 <= iVar6) {
            iVar12 = param_3 - iVar6;
          }
          FUN_0118b218(lVar11 + (long)iVar6 * 0x20,lVar11,iVar12);
          iVar6 = iVar12 + iVar6;
        } while (iVar6 != param_3);
      }
    }
  }
  else {
    if (uVar3 != 0) {
      lVar7 = *param_1;
      lVar8 = lVar7 + ((long)iVar6 - (long)(int)uVar3) * 0x20 + 0x10;
      while( true ) {
        uVar10 = uVar10 - 1;
        puVar1 = (undefined4 *)(lVar7 + (long)iVar6 * 0x20);
        uVar2 = *(undefined4 *)(lVar8 + -8);
        *puVar1 = *(undefined4 *)(lVar8 + -0x10);
        puVar1[2] = uVar2;
        *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(lVar8 + -4);
        FUN_008f20c8(puVar1 + 4,lVar8);
        iVar6 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar6;
        if (uVar10 == 0) break;
        lVar7 = *param_1;
        lVar8 = lVar8 + 0x20;
      }
    }
    lVar8 = *param_1;
    if ((int)(uVar3 * 2) < iVar6 - iVar12) {
      iVar12 = iVar6 - (uVar3 * 2 + iVar12);
      iVar9 = (int)(lVar11 + param_5);
      iVar6 = iVar6 - iVar9;
      if (iVar6 <= iVar12) {
        iVar12 = iVar6;
      }
      FUN_0118b218(lVar8 + (lVar11 + param_5) * 0x20,lVar8 + uVar13 * 0x20,iVar12);
      puVar5 = (undefined4 *)*param_1;
      puVar1 = puVar5 + lVar11 * 8;
      iVar6 = (int)((ulong)((long)param_4 - (long)puVar5) >> 5);
      if ((puVar5 + (long)(int)param_1[1] * 8 <= param_4 || param_4 < puVar5) ||
          puVar5 == (undefined4 *)0x0) {
        iVar6 = -1;
      }
      if (iVar6 < 0) {
        if ((param_5 != 0) && (FUN_0118b218(puVar1,param_4,1), param_5 != 1)) {
          iVar6 = 1;
          do {
            iVar12 = iVar6;
            if (param_5 - iVar6 <= iVar6) {
              iVar12 = param_5 - iVar6;
            }
            FUN_0118b218(puVar1 + (long)iVar6 * 8,puVar1,iVar12);
            iVar6 = iVar12 + iVar6;
          } while (iVar6 != param_5);
        }
      }
      else if (param_5 != 0) {
        uVar4 = 0;
        if (iVar9 <= iVar6) {
          uVar4 = uVar3;
        }
        FUN_0118b218(puVar1,puVar5 + (long)(int)(uVar4 + iVar6) * 8,1);
        if (param_5 != 1) {
          iVar6 = 1;
          do {
            iVar12 = iVar6;
            if (param_5 - iVar6 <= iVar6) {
              iVar12 = param_5 - iVar6;
            }
            FUN_0118b218(puVar1 + (long)iVar6 * 8,puVar1,iVar12);
            iVar6 = iVar12 + iVar6;
          } while (iVar6 != param_5);
        }
      }
    }
    else if (param_5 != 0) {
      lVar8 = lVar8 + lVar11 * 0x20;
      FUN_0118b218(lVar8,param_4,1);
      if (param_5 != 1) {
        iVar6 = 1;
        do {
          iVar12 = iVar6;
          if (param_5 - iVar6 <= iVar6) {
            iVar12 = param_5 - iVar6;
          }
          FUN_0118b218(lVar8 + (long)iVar6 * 0x20,lVar8,iVar12);
          iVar6 = iVar12 + iVar6;
        } while (iVar6 != param_5);
      }
    }
  }
  return;
}

