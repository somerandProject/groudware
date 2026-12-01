// rea decompile_all
// name: FUN_011e3d98
// address: 0x11e3d98
// body: available
// range: 0x11e3d98-0x11e3efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011e3d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long local_90;
  long local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  FUN_011e3a2c(param_1);
  local_90 = *param_4;
  lVar7 = param_4[1];
  local_88 = lVar7;
  iVar3 = FUN_0109c3a4(&local_90);
  iVar2 = (int)lVar7;
  if (iVar2 != iVar3) {
    uVar5 = 0;
    iVar4 = 0;
    do {
      uVar6 = 1;
      uVar1 = *(uint *)(*param_4 + (long)(int)((int)param_4[1] + ~uVar5) * 4);
      do {
        if ((uVar6 & uVar1) != 0) {
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                    /* try { // try from 011e3e5c to 011e3e6f has its CatchHandler @ 011e3f00 */
            FUN_011e4064(&local_90,param_2,param_3,param_3);
            FUN_011e3f44(param_3,&local_90);
            FUN_0109c34c(auStack_70);
            FUN_0109c34c(auStack_80);
            FUN_0109c34c(&local_90);
          }
                    /* try { // try from 011e3e9c to 011e3eaf has its CatchHandler @ 011e3efc */
          FUN_011e4064(&local_90,param_2,param_1,param_3);
          FUN_011e3f44(param_1,&local_90);
          FUN_0109c34c(auStack_70);
          FUN_0109c34c(auStack_80);
          FUN_0109c34c(&local_90);
          iVar4 = 0;
        }
        uVar6 = uVar6 << 1;
        iVar4 = iVar4 + 1;
      } while (uVar6 != 0);
      uVar5 = uVar5 + 1;
    } while (uVar5 != iVar2 - iVar3);
  }
  return;
}

