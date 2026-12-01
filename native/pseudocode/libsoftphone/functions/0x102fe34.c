// rea decompile_all
// name: FUN_0102fe34
// address: 0x102fe34
// body: available
// range: 0x102fe34-0x102ffe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102fe34(long param_1,long param_2,undefined4 param_3,int param_4,long param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint local_64;
  
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  lVar8 = *(long *)(param_2 + 0x10);
  if ((*(byte *)(param_2 + 0x46) >> 5 & 1) == 0) {
    lVar9 = 0;
  }
  else {
    if (lVar8 == 0) {
      return;
    }
    lVar9 = lVar8;
    do {
      if ((*(byte *)(lVar9 + 0x5b) & 3) == 2) break;
      lVar9 = *(long *)(lVar9 + 0x28);
    } while (lVar9 != 0);
  }
  if (lVar8 != 0) {
    lVar10 = 0;
    lVar4 = 0;
    uVar3 = 0xffffffff;
    do {
      if (((param_5 == 0) || (*(int *)(param_5 + lVar10 * 4) != 0)) && (lVar8 != lVar9)) {
        uVar3 = FUN_0101a29c(param_1,lVar8,param_3,0,1,&local_64,lVar4,uVar3);
        lVar4 = 0x58;
        if ((*(byte *)(lVar8 + 0x5b) & 8) != 0) {
          lVar4 = 0x56;
        }
        FUN_00ff4408(uVar7,0x6f,(int)lVar10 + param_4,uVar3,*(undefined2 *)(lVar8 + lVar4));
        if (local_64 != 0) {
          lVar5 = *(long *)(param_1 + 0x10);
          lVar4 = *(long *)(lVar5 + 0x30);
          if (((int)local_64 < 0) && (lVar6 = *(long *)(lVar4 + 0x80), lVar6 != 0)) {
            *(undefined4 *)(lVar6 + (long)(int)~local_64 * 4) = *(undefined4 *)(lVar5 + 0x3c);
          }
          lVar6 = 0;
          iVar1 = *(int *)(param_1 + 0x70);
          *(int *)(lVar4 + 100) = *(int *)(lVar5 + 0x3c) + -1;
          *(int *)(param_1 + 0x70) = iVar1 + -1;
          do {
            lVar4 = param_1 + lVar6;
            iVar1 = *(int *)(lVar4 + 0x94);
            if ((iVar1 != 0) && (*(int *)(param_1 + 0x70) < *(int *)(lVar4 + 0x90))) {
              if (*(char *)(param_1 + lVar6 + 0x8e) != '\0') {
                bVar2 = *(byte *)(param_1 + 0x1f);
                if (bVar2 < 8) {
                  *(byte *)(param_1 + 0x1f) = bVar2 + 1;
                  *(int *)(param_1 + (ulong)bVar2 * 4 + 0x24) = iVar1;
                }
                *(undefined1 *)(param_1 + lVar6 + 0x8e) = 0;
              }
              *(undefined4 *)(lVar4 + 0x94) = 0;
            }
            lVar6 = lVar6 + 0x14;
          } while ((int)lVar6 != 200);
        }
        lVar4 = lVar8;
      }
      lVar8 = *(long *)(lVar8 + 0x28);
      lVar10 = lVar10 + 1;
    } while (lVar8 != 0);
  }
  return;
}

