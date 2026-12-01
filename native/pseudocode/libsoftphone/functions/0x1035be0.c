// rea decompile_all
// name: FUN_01035be0
// address: 0x1035be0
// body: available
// range: 0x1035be0-0x1035d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1035cd0 to 0xfd3ca0 FUN_00fd3ca0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01035be0(long param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  byte bVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 8);
  if (*(char *)(param_1 + 0x11) != '\0') {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    if (*(char *)(param_1 + 0x12) == '\0') {
      FUN_00fd3bb8(param_1);
    }
  }
  lVar4 = *plVar6;
  if ((param_2 & 3) == 1) {
    bVar3 = false;
    *(undefined2 *)(lVar4 + 0xb) = 1;
  }
  else {
    cVar1 = *(char *)(lVar4 + 0x10);
    bVar3 = (param_2 & 3) == 3 && cVar1 == '\0';
    *(bool *)(lVar4 + 0xb) = cVar1 != '\0';
    *(bool *)(lVar4 + 0xc) = bVar3;
    if (cVar1 == '\0') {
      if ((param_2 >> 2 & 1) == 0) {
        bVar5 = 2;
        *(undefined1 *)(lVar4 + 0xf) = 2;
        if ((param_2 >> 3 & 1) != 0) {
          bVar5 = 2;
          *(undefined1 *)(lVar4 + 0xd) = 3;
          goto LAB_01035c74;
        }
      }
      else {
        bVar5 = 3;
        *(undefined1 *)(lVar4 + 0xf) = 3;
      }
      *(byte *)(lVar4 + 0xd) = bVar5;
      goto LAB_01035c74;
    }
  }
  bVar5 = 0;
  *(undefined1 *)(lVar4 + 0xf) = 0;
  *(undefined1 *)(lVar4 + 0xd) = 0;
LAB_01035c74:
  if (bVar3) {
    bVar5 = bVar5 | 0x20;
  }
  cVar1 = *(char *)(param_1 + 0x11);
  *(byte *)(lVar4 + 0xe) = bVar5;
  *(byte *)(lVar4 + 0x18) = (*(byte *)(lVar4 + 0x18) & 0xfe | (byte)(param_2 >> 4) & 1) ^ 1;
  if (cVar1 != '\0') {
    iVar2 = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      FUN_00fd3ca0(param_1);
      return;
    }
  }
  return;
}

