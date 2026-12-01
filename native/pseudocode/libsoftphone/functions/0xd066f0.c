// rea decompile_all
// name: FUN_00d066f0
// address: 0xd066f0
// body: available
// range: 0xd066f0-0xd067eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d066f0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 local_70;
  undefined8 local_6c;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined2 local_38;
  
  iVar1 = *param_2;
  *(undefined8 *)(param_1 + 3) = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined8 *)((long)param_1 + 0x12) = 0;
  *param_1 = 1;
  if (iVar1 == 48000) {
    uVar3._0_1_ = 'F';
    uVar3._1_1_ = 'u';
    uVar3._2_1_ = 'l';
    uVar3._3_1_ = 'l';
    uVar3._4_1_ = 'b';
    uVar3._5_1_ = 'a';
    uVar3._6_1_ = 'n';
    uVar3._7_1_ = 'd';
  }
  else {
    if (iVar1 != 16000) {
      if (iVar1 != 8000) {
        local_64 = 0;
        local_6c = 0;
        uStack_5e = 0;
        uStack_5c = 0;
        local_70 = 1;
                    /* try { // try from 00d067b0 to 00d067bb has its CatchHandler @ 00d067ec */
        FUN_0104f834(&local_70);
        if (&local_70 == param_1) {
          return;
        }
        FUN_00d08488(param_1,&local_70);
        local_50 = 0;
        uStack_48 = 0;
        local_38 = 0;
        local_40 = 0;
        FUN_00d08488(&local_50,&local_70);
        return;
      }
      *(undefined1 *)((long)param_1 + 0xe) = 0;
      uVar3._0_1_ = 'N';
      uVar3._1_1_ = 'a';
      uVar3._2_1_ = 'r';
      uVar3._3_1_ = 'r';
      uVar3._4_1_ = 'o';
      uVar3._5_1_ = 'w';
      uVar3._6_1_ = 'b';
      uVar3._7_1_ = 'a';
      uVar2 = 0xb;
      *(undefined2 *)(param_1 + 3) = 0x646e;
      goto LAB_00d06780;
    }
    uVar3._0_1_ = 'W';
    uVar3._1_1_ = 'i';
    uVar3._2_1_ = 'd';
    uVar3._3_1_ = 'e';
    uVar3._4_1_ = 'b';
    uVar3._5_1_ = 'a';
    uVar3._6_1_ = 'n';
    uVar3._7_1_ = 'd';
  }
  uVar2 = 9;
  *(undefined1 *)(param_1 + 3) = 0;
LAB_00d06780:
  *(undefined8 *)(param_1 + 1) = uVar3;
  *param_1 = uVar2;
  return;
}

