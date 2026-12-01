// rea decompile_all
// name: FUN_009303d0
// address: 0x9303d0
// body: available
// range: 0x9303d0-0x9305bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_009303d0(long *param_1,byte param_2,undefined8 param_3,undefined8 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 local_78 [2];
  undefined1 auStack_70 [16];
  char *local_60;
  undefined8 local_58;
  
  FUN_0121c350(auStack_98,param_3,0,0x7fffffff);
                    /* try { // try from 00930420 to 00930433 has its CatchHandler @ 009305e0 */
  FUN_0121c350(auStack_88,param_4,0,0x7fffffff);
  local_78[0] = *param_5;
                    /* try { // try from 00930440 to 00930453 has its CatchHandler @ 009305d0 */
  FUN_0121c350(auStack_70,param_5 + 2,0,0x7fffffff);
                    /* try { // try from 0093045c to 009304fb has its CatchHandler @ 009305f4 */
  iVar1 = (**(code **)(*param_1 + 0xa0))(param_1);
  if ((iVar1 == 6) || (iVar1 = (**(code **)(*param_1 + 0xa0))(param_1), iVar1 == 7)) {
    if ((char)param_1[0xaa] == '\0') {
      lVar3 = param_1[0xa2];
      FUN_0122ab08(&local_60);
                    /* try { // try from 00930500 to 00930513 has its CatchHandler @ 009305c0 */
      FUN_00e77460(lVar3,auStack_98,auStack_88,local_78,&local_60);
      thunk_FUN_0122acec(&local_60);
      if (*(char *)((long)param_1 + 0x53f) == '\0') {
        if ((long *)param_1[0xa6] != (long *)0x0) {
          (**(code **)(*(long *)param_1[0xa6] + 0x10))();
        }
        param_1[0xa6] = -1;
        *(undefined1 *)((long)param_1 + 0x53f) = 1;
      }
      *(byte *)((long)param_1 + 0xb1) = param_2 & 1;
      *(undefined1 *)(param_1 + 0x16) = 1;
      local_60 = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
      local_58 = 0x26200000040;
                    /* try { // try from 00930574 to 0093057f has its CatchHandler @ 009305f4 */
      (**(code **)(*param_1 + 0x270))(param_1,&local_60);
    }
    else {
      if ((*(uint *)((long)param_1 + 0x554) & 0xfffffffe) != 6) goto LAB_009304e4;
      *(byte *)((long)param_1 + 0x55f) = param_2 & 1;
      *(undefined4 *)((long)param_1 + 0x554) = 8;
      *(undefined1 *)((long)param_1 + 0x55e) = 1;
      local_60 = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
      local_58 = 0x25500000040;
      (**(code **)(*param_1 + 0x270))(param_1,&local_60);
    }
    uVar2 = 1;
  }
  else {
LAB_009304e4:
    uVar2 = 0;
  }
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_98);
  return uVar2;
}

