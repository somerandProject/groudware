// rea decompile_all
// name: FUN_011e0fa8
// address: 0x11e0fa8
// body: available
// range: 0x11e0fa8-0x11e11cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011e0fa8(char *param_1,char *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_b0;
  undefined4 local_a8;
  char **local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  char **local_58;
  char *local_50;
  undefined4 local_48;
  
  if (*param_2 == '\0') {
    local_60 = *(char **)(param_1 + 8);
    uVar1 = *(undefined4 *)param_1;
    pcVar5 = param_2 + 8;
    local_48 = *(undefined4 *)pcVar5;
    local_50 = *(char **)(param_2 + 0x10);
    if (local_50 == pcVar5) {
      local_48 = 1;
    }
    if (local_60 == param_1) {
      uVar1 = 1;
    }
    local_58._0_4_ = uVar1;
    uVar4 = FUN_0109c854(&local_50,&local_60);
    if ((uVar4 >> 7 & 1) != 0) {
      local_60 = *(char **)(param_1 + 8);
      uVar1 = *(undefined4 *)param_1;
      pcVar6 = param_2 + 0x18;
      local_48 = *(undefined4 *)pcVar6;
      local_50 = *(char **)(param_2 + 0x20);
      if (local_50 == pcVar6) {
        local_48 = 1;
      }
      if (local_60 == param_1) {
        uVar1 = 1;
      }
      local_58 = (char **)CONCAT44(local_58._4_4_,uVar1);
      uVar4 = FUN_0109c854(&local_50,&local_60);
      if ((uVar4 >> 7 & 1) != 0) {
        local_70 = *(char **)(param_2 + 0x20);
        local_68 = *(undefined4 *)(param_2 + 0x18);
        if (local_70 == pcVar6) {
          local_68 = 1;
        }
        FUN_011b40a0(param_1,pcVar6,&local_70);
        local_50 = *(char **)(param_2 + 0x10);
        local_48 = *(undefined4 *)(param_2 + 8);
        if (local_50 == pcVar5) {
          local_48 = 1;
        }
                    /* try { // try from 011e10c0 to 011e10cf has its CatchHandler @ 011e11cc */
        local_58 = &local_60;
        FUN_0109becc(&local_60,&local_50,0);
        local_80 = *(char **)(param_2 + 0x10);
        local_78 = *(undefined4 *)(param_2 + 8);
        if (local_80 == pcVar5) {
          local_78 = 1;
        }
                    /* try { // try from 011e10e8 to 011e117b has its CatchHandler @ 011e11d0 */
        FUN_011b40a0(param_1,pcVar5,&local_80);
        local_90 = *(char **)(param_1 + 0x18);
        local_88 = *(undefined4 *)(param_1 + 0x10);
        if (local_90 == param_1 + 0x10) {
          local_88 = 1;
        }
        FUN_011e11e4(param_1,pcVar5,&local_90);
        local_a0 = local_58;
        local_98 = local_60._0_4_;
        if (local_58 == &local_60) {
          local_98 = 1;
        }
        FUN_011b40a0(param_1,pcVar5,&local_a0);
        local_b0 = *(char **)(param_1 + 0x28);
        local_a8 = *(undefined4 *)(param_1 + 0x20);
        if (local_b0 == param_1 + 0x20) {
          local_a8 = 1;
        }
        FUN_011e11e4(param_1,pcVar5,&local_b0);
        FUN_0109c34c(&local_60);
        local_50 = *(char **)(param_2 + 0x20);
        local_48 = *(undefined4 *)(param_2 + 0x18);
        local_60 = *(char **)(param_2 + 0x10);
        uVar1 = *(undefined4 *)(param_2 + 8);
        if (local_50 == pcVar6) {
          local_48 = 1;
        }
        if (local_60 == pcVar5) {
          uVar1 = 1;
        }
        local_58 = (char **)CONCAT44(local_58._4_4_,uVar1);
        cVar3 = FUN_0109c854(&local_50,&local_60);
        return cVar3 == '\0';
      }
    }
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

