// rea decompile_all
// name: FUN_01162d80
// address: 0x1162d80
// body: available
// range: 0x1162d80-0x1163103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01162d80(long param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined8 uVar6;
  size_t __n;
  long lVar7;
  char *local_70;
  uint local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  uint local_48;
  char *local_40;
  uint local_38;
  
  local_60 = (char *)0x0;
  local_58._0_4_ = 0;
  local_58._4_4_ = 0;
                    /* try { // try from 01162d9c to 01163073 has its CatchHandler @ 01163108 */
  FUN_009e6924(&local_60,0,0,4,1);
  if ((uint)local_58 == local_58._4_4_) {
    FUN_009e6924(&local_60,local_58._4_4_,0,1,1);
  }
  else {
    local_60[(int)(uint)local_58] = '\x01';
    local_58._0_4_ = (uint)local_58 + 1;
  }
  uVar5 = (uint)local_58;
  uVar4 = *(undefined2 *)(param_1 + 0x134);
  if ((int)(local_58._4_4_ - (uint)local_58) < 2) {
    FUN_009e6924(&local_60,(uint)local_58,0,0,2);
  }
  else {
    (local_60 + (int)(uint)local_58)[0] = '\0';
    (local_60 + (int)(uint)local_58)[1] = '\0';
    local_58._0_4_ = (uint)local_58 + 2;
  }
  local_40 = local_60;
  local_38 = (uint)local_58;
  FUN_0104a664(&local_40,uVar5,uVar4,2);
  uVar5 = (uint)local_58;
  uVar2 = *(undefined4 *)(param_1 + 0x120);
  lVar7 = (long)(int)(uint)local_58;
  if ((int)(local_58._4_4_ - (uint)local_58) < 4) {
    FUN_009e6924(&local_60,(uint)local_58,0,0,4);
  }
  else {
    local_58._0_4_ = (uint)local_58 + 4;
    pcVar1 = local_60 + lVar7;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  local_40 = local_60;
  local_38 = (uint)local_58;
  FUN_0104a664(&local_40,uVar5,uVar2,4);
  if (*(int *)(param_1 + 0x120) == 0) {
    local_60[(long)(int)(uint)local_58 + -1] = '\x01';
  }
  local_38 = *(int *)(param_1 + 0xc0);
  local_40 = "";
  if (*(char **)(param_1 + 0xb8) != (char *)0x0) {
    local_40 = *(char **)(param_1 + 0xb8);
  }
  if ((int)(local_58._4_4_ - (uint)local_58) < (int)local_38) {
    FUN_008eb614(&local_60,&local_40);
  }
  else {
    local_48 = (uint)local_58 + local_38;
    local_50 = local_60;
    local_58._0_4_ = local_48;
    FUN_0070e430(&local_50,&local_40);
  }
  if ((uint)local_58 == local_58._4_4_) {
    FUN_009e6924(&local_60,(long)(int)(uint)local_58,0,0,1);
    iVar3 = *(int *)(param_1 + 0x120);
  }
  else {
    local_60[(int)(uint)local_58] = '\0';
    local_58._0_4_ = (uint)local_58 + 1;
    iVar3 = *(int *)(param_1 + 0x120);
  }
  if (iVar3 == 0) {
    local_38 = *(int *)(param_1 + 0x118);
    local_40 = "";
    if (*(char **)(param_1 + 0x110) != (char *)0x0) {
      local_40 = *(char **)(param_1 + 0x110);
    }
    if ((int)(local_58._4_4_ - (uint)local_58) < (int)local_38) {
      FUN_008eb614(&local_60,&local_40);
    }
    else {
      local_48 = (uint)local_58 + local_38;
      local_50 = local_60;
      local_58._0_4_ = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    if ((uint)local_58 == local_58._4_4_) {
      FUN_009e6924(&local_60,(long)(int)(uint)local_58,0,0,1);
    }
    else {
      local_60[(int)(uint)local_58] = '\0';
      local_58._0_4_ = (uint)local_58 + 1;
    }
  }
  local_70 = local_60;
  local_68 = (uint)local_58;
  uVar5 = (**(code **)(**(long **)(param_1 + 0x78) + 0x38))(*(long **)(param_1 + 0x78),&local_70);
  if (uVar5 == (uint)local_58) {
    FUN_0116311c(param_1);
  }
  else {
    uVar6 = FUN_0107e9fc(3);
    if (*(int *)(param_1 + 0x40) != 7) {
      *(undefined8 *)(param_1 + 0x48) = 3;
      *(undefined8 *)(param_1 + 0x50) = uVar6;
      *(char **)(param_1 + 0x58) = "/builds/master/acrobits/ali/src/ali_net_socks4_socket.cpp";
      local_38 = 0xb;
      local_40 = "_s->write()";
      *(undefined8 *)(param_1 + 0x60) = 0x18e00000039;
                    /* try { // try from 011630b8 to 011630cb has its CatchHandler @ 01163104 */
      FUN_0121cc9c(param_1 + 0x68,&local_40);
      FUN_0116238c(param_1,7);
    }
  }
  uVar5 = local_58._4_4_;
  __n = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar5 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (char *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

