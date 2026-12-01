// rea decompile_all
// name: FUN_0102d418
// address: 0x102d418
// body: available
// range: 0x102d418-0x102d547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102d418(long param_1,int param_2,uint param_3,char *param_4)

{
  bool bVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  
  if (param_4 != (char *)0x0) {
    uVar10 = *(undefined8 *)(param_1 + 0x10);
    if ((int)param_3 < 1) {
LAB_0102d470:
      iVar9 = param_2;
    }
    else {
      iVar9 = param_3 + param_2;
      pcVar2 = param_4 + (ulong)(param_3 - 1) + 1;
      do {
        if (*param_4 != 'A') goto LAB_0102d470;
        uVar6 = param_3 - 1;
        param_2 = param_2 + 1;
        param_4 = param_4 + 1;
        bVar1 = 0 < (int)param_3;
        param_3 = uVar6;
      } while (uVar6 != 0 && bVar1);
      param_3 = 0;
      param_4 = pcVar2;
    }
    uVar11 = (ulong)param_3;
    do {
      if ((int)uVar11 < 2) {
        if ((int)uVar11 != 1) {
          return;
        }
        goto LAB_0102d4ac;
      }
      uVar7 = uVar11 - 1;
      lVar8 = uVar11 - 1;
      uVar11 = uVar7;
    } while (param_4[lVar8] == 'A');
    uVar11 = (ulong)((int)uVar7 + 1);
LAB_0102d4ac:
    FUN_00ff4408(uVar10,0x30,iVar9,uVar11 & 0xffffffff,0);
    FUN_00fbcdd4(uVar10,0xffffffff,param_4,uVar11 & 0xffffffff);
    lVar8 = 0;
    do {
      lVar3 = param_1 + lVar8;
      iVar4 = *(int *)(lVar3 + 0x94);
      if (iVar9 <= iVar4 && iVar4 < (int)uVar11 + iVar9) {
        if (*(char *)(lVar3 + 0x8e) != '\0') {
          bVar5 = *(byte *)(param_1 + 0x1f);
          if (bVar5 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar5 + 1;
            *(int *)(param_1 + (ulong)bVar5 * 4 + 0x24) = iVar4;
          }
          *(undefined1 *)(lVar3 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar3 + 0x94) = 0;
      }
      lVar8 = lVar8 + 0x14;
    } while ((int)lVar8 != 200);
  }
  return;
}

