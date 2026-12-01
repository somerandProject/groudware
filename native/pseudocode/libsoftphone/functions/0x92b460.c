// rea decompile_all
// name: FUN_0092b460
// address: 0x92b460
// body: available
// range: 0x92b460-0x92b6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0092b460(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined2 local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long *local_68 [2];
  char *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 local_40 [2];
  
  if (*(int *)(param_2 + 8) == 0) {
    local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,7);
    local_b8 = "unknown";
    FUN_0121c414(local_68,&local_b8);
  }
  else {
    FUN_0121c350(local_68,param_2,0,0x7fffffff);
  }
  local_50 = 0x1e;
  local_58 = "Siphone::hangup, reason \"%{}\"\n";
                    /* try { // try from 0092b4d0 to 0092b4df has its CatchHandler @ 0092b778 */
  FUN_00652d10(&local_48,&local_58,local_68);
  local_b8 = "";
  if (local_48 != (char *)0x0) {
    local_b8 = local_48;
  }
  local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,(undefined4)local_40[0]);
                    /* try { // try from 0092b500 to 0092b507 has its CatchHandler @ 0092b768 */
  FUN_00c30fe4(&local_b8);
  FUN_0121c4d4(&local_48);
  FUN_0121c4d4(local_68);
  if ((char)param_1[0xaa] == '\0') {
    if (param_1[0xa2] == 0) {
      uVar2 = 0;
    }
    else {
      local_b8 = (char *)((ulong)local_b8 & 0xffffffffffff0000);
      local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
      local_90 = 0;
      uStack_a8 = 0;
      local_a0 = (undefined1 *)((long)&uStack_98 + 4);
      uStack_98 = 0;
      local_88 = (undefined1 *)((long)&uStack_80 + 4);
      local_78 = (undefined1 *)((long)&uStack_70 + 4);
      uStack_80 = 0;
      uStack_70 = 0;
                    /* try { // try from 0092b590 to 0092b5c7 has its CatchHandler @ 0092b754 */
      FUN_00e72100(param_1[0xa2],&local_b8);
      if ((char)local_b8 != '\0' || local_b8._1_1_ != '\0') {
        FUN_009347a8(param_1 + 0x98,*(undefined1 *)((long)param_1 + 0x219),(char)param_1[0x44]);
      }
      uVar1 = (**(code **)(*param_1 + 0xa0))(param_1);
      uVar2 = 0;
      if ((uVar1 < 0xb) && ((1 << (ulong)(uVar1 & 0x1f) & 0x4f6U) != 0)) {
        local_c0 = 0x24;
        local_c8 = "resetting call from Siphone::hangup\n";
                    /* try { // try from 0092b5fc to 0092b603 has its CatchHandler @ 0092b750 */
        FUN_00c30fe4(&local_c8);
        plVar3 = (long *)param_1[0xa2];
        param_1[0xa2] = 0;
                    /* try { // try from 0092b60c to 0092b61f has its CatchHandler @ 0092b734 */
        FUN_0121c350(&local_d8,param_2,0,0x7fffffff);
        local_58 = "";
        if (local_d8 != (char *)0x0) {
          local_58 = local_d8;
        }
        local_50 = local_d0;
                    /* try { // try from 0092b63c to 0092b647 has its CatchHandler @ 0092b710 */
        local_68[0] = plVar3;
        FUN_00e0ee44(&local_48,&local_58);
                    /* try { // try from 0092b648 to 0092b657 has its CatchHandler @ 0092b6fc */
        FUN_00e77214(local_68,&local_48);
        FUN_0121c4d4(local_40);
        if (local_68[0] != (long *)0x0) {
          (**(code **)(*local_68[0] + 0x48))();
        }
        FUN_0121c4d4(&local_d8);
        *(undefined1 *)(param_1 + 0x16) = 1;
        local_48 = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
        local_40[0] = 0x3b800000040;
                    /* try { // try from 0092b6a4 to 0092b6af has its CatchHandler @ 0092b6f8 */
        (**(code **)(*param_1 + 0x270))(param_1,&local_48);
        uVar2 = 1;
      }
      FUN_0121c4d4(&local_78);
      FUN_0121c4d4(&local_88);
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(&local_b0);
    }
  }
  else {
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x16) = 1;
    local_b8 = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
    local_b0 = (undefined1 *)0x39d00000040;
    (**(code **)(*param_1 + 0x270))(param_1,&local_b8);
  }
  return uVar2;
}

