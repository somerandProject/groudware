// rea decompile_all
// name: FUN_00af38f8
// address: 0xaf38f8
// body: available
// range: 0xaf38f8-0xaf3b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af38f8(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 auStack_d0 [16];
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined2 local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 local_38;
  
  if (*(int *)(param_2 + 8) == 0) {
    local_a8 = (undefined1 *)CONCAT44(local_a8._4_4_,7);
    local_b0 = "unknown";
    FUN_0121c414(auStack_60,&local_b0);
  }
  else {
    FUN_0121c350(auStack_60,param_2,0,0x7fffffff);
  }
  local_48 = 0x1e;
  local_50 = "Siphone::hangup, reason \"%{}\"\n";
                    /* try { // try from 00af3968 to 00af3977 has its CatchHandler @ 00af3b98 */
  FUN_00652d10(&local_40,&local_50,auStack_60);
  local_b0 = "";
  if (local_40 != (char *)0x0) {
    local_b0 = local_40;
  }
  local_a8 = (undefined1 *)CONCAT44(local_a8._4_4_,(undefined4)local_38);
                    /* try { // try from 00af3998 to 00af399f has its CatchHandler @ 00af3b88 */
  FUN_00c30fe4(&local_b0);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(auStack_60);
  if ((char)param_1[0xaa] == '\0') {
    if (param_1[0xa2] == 0) {
      uVar2 = 0;
    }
    else {
      local_b0 = (char *)((ulong)local_b0 & 0xffffffffffff0000);
      local_a8 = (undefined1 *)((long)&uStack_a0 + 4);
      local_88 = 0;
      uStack_a0 = 0;
      local_98 = (undefined1 *)((long)&uStack_90 + 4);
      uStack_90 = 0;
      local_80 = (undefined1 *)((long)&uStack_78 + 4);
      local_70 = (undefined1 *)((long)&uStack_68 + 4);
      uStack_78 = 0;
      uStack_68 = 0;
                    /* try { // try from 00af3a28 to 00af3a5f has its CatchHandler @ 00af3b74 */
      FUN_00e72100(param_1[0xa2],&local_b0);
      if ((char)local_b0 != '\0' || local_b0._1_1_ != '\0') {
        FUN_009347a8(param_1 + 0x98,*(undefined1 *)((long)param_1 + 0x219),(char)param_1[0x44]);
      }
      uVar1 = (**(code **)(*param_1 + 0xa0))(param_1);
      uVar2 = 0;
      if ((uVar1 < 0xb) && ((1 << (ulong)(uVar1 & 0x1f) & 0x4f6U) != 0)) {
        local_b8 = 0x24;
        local_c0 = "resetting call from Siphone::hangup\n";
                    /* try { // try from 00af3a94 to 00af3a9b has its CatchHandler @ 00af3b70 */
        FUN_00c30fe4(&local_c0);
        plVar3 = (long *)param_1[0xa2];
        param_1[0xa2] = 0;
                    /* try { // try from 00af3aa4 to 00af3ab7 has its CatchHandler @ 00af3b54 */
        FUN_0121c350(auStack_d0,param_2,0,0x7fffffff);
        FUN_0121c4d4(auStack_d0);
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x48))(plVar3);
        }
        *(undefined1 *)(param_1 + 0x16) = 1;
        local_40 = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
        local_38 = 0x3b800000040;
                    /* try { // try from 00af3afc to 00af3b07 has its CatchHandler @ 00af3b50 */
        (**(code **)(*param_1 + 0x270))(param_1,&local_40);
        uVar2 = 1;
      }
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(&local_98);
      FUN_0121c4d4(&local_a8);
    }
  }
  else {
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x16) = 1;
    local_b0 = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
    local_a8 = (undefined1 *)0x39d00000040;
    (**(code **)(*param_1 + 0x270))(param_1,&local_b0);
  }
  return uVar2;
}

