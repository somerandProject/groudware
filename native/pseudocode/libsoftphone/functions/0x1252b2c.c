// rea decompile_all
// name: FUN_01252b2c
// address: 0x1252b2c
// body: available
// range: 0x1252b2c-0x1252c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1252be8 to 0x125404c FUN_0125404c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01252b2c(undefined8 param_1,undefined4 param_2,ushort param_3)

{
  short sVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  if (param_3 < 2) {
    uVar2 = FUN_01253f6c(*(undefined2 *)
                          (&DAT_003338aa +
                          (long)*(short *)(&DAT_0033382a + (long)(short)param_1 * 2) * 2),3);
    if ((long)(short)param_1 - 0x20U < 0x1e) goto LAB_01252bd0;
  }
  else if (param_3 == 2) {
    sVar1 = FUN_01253fe0(param_1,1);
    uVar2 = FUN_01253f6c(*(undefined2 *)
                          (&DAT_002d12fc + (long)*(short *)(&DAT_003337ea + (long)sVar1 * 2) * 2),3)
    ;
    if ((long)sVar1 - 0x10U < 0xf) goto LAB_01252bd0;
  }
  else {
    uVar3 = FUN_01253fe0(param_1,2);
    uVar3 = -(uVar3 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar3 & 0xffff) << 1;
    uVar2 = FUN_01253f6c(*(undefined2 *)
                          (&DAT_002cefc0 + (long)*(short *)(&DAT_002d13fc + uVar3) * 2),3);
    if (*(short *)(&DAT_002d14dc + uVar3) == 0) {
LAB_01252bd0:
      uVar2 = FUN_01253f24(0,uVar2);
      goto LAB_01252bd8;
    }
  }
  uVar2 = FUN_01253f48(0);
LAB_01252bd8:
  FUN_0125404c(param_2,uVar2);
  return;
}

