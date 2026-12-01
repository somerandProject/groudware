// rea decompile_all
// name: FUN_00e21188
// address: 0xe21188
// body: available
// range: 0xe21188-0xe21307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00e21188(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_30 [16];
  
  uVar7 = *(uint *)(param_1 + 0x914);
  iVar6 = *(int *)(param_1 + 0x910);
  iVar1 = (iVar6 - uVar7) + 0x80;
  iVar8 = (int)uVar7 % 0x80;
  iVar3 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar3 = iVar1;
  }
  uVar5 = uVar7;
  if (iVar3 == 0) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 0x910) = iVar6;
    if (iVar6 == 0x80) {
      uVar5 = uVar7 - 0x80;
      iVar6 = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar5) {
        uVar7 = uVar5;
      }
      *(undefined4 *)(param_1 + 0x910) = 0;
      iVar8 = uVar5 - (uVar7 & 0xffffff80);
    }
  }
  uVar7 = uVar5 + 1;
  uVar2 = uVar5 + 0x80;
  if (-1 < (int)uVar7) {
    uVar2 = uVar5 + 1;
  }
  iVar1 = (iVar6 - uVar7) + 0x80;
  iVar9 = uVar7 - (uVar2 & 0xffffff80);
  iVar3 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar3 = iVar1;
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "timeoutFromExpires";
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x910) = iVar6 + 1, iVar6 + 1 == 0x80)) {
    uVar7 = uVar5 - 0x7f;
    *(undefined4 *)(param_1 + 0x910) = 0;
    if (-1 < (int)uVar7) {
      uVar5 = uVar7;
    }
    iVar9 = uVar7 - (uVar5 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x918) = "effectiveExpires";
  iVar6 = (*(int *)(param_1 + 600) * (param_2 % 100)) / 100 +
          *(int *)(param_1 + 600) * (param_2 / 100);
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  FUN_01202668(auStack_30,0);
  lVar4 = FUN_01181944(param_1,auStack_30);
  iVar3 = FUN_012025c0(lVar4 + 4,15000);
  iVar1 = iVar6 - (iVar3 + 5000);
  if (iVar1 == 0 || iVar6 < iVar3 + 5000) {
    iVar1 = 0;
  }
  return iVar1;
}

