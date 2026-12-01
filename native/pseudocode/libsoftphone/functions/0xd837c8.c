// rea decompile_all
// name: FUN_00d837c8
// address: 0xd837c8
// body: available
// range: 0xd837c8-0xd83a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d837c8(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *local_68;
  undefined **local_60;
  undefined8 local_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  lVar5 = param_1 + 0x3f8;
  iVar1 = FUN_00d0b518(lVar5);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e6b20;
  local_38 = &local_60;
  local_50 = FUN_00d837c8;
  uStack_48 = 0;
  local_58 = param_1;
                    /* try { // try from 00d83818 to 00d8381f has its CatchHandler @ 00d83aa4 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00d8386c to 00d8386f has its CatchHandler @ 00d83a68 */
    lVar3 = (*(code *)(*local_38)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
  plVar2[2] = 0x80c00000032;
                    /* try { // try from 00d83890 to 00d8389b has its CatchHandler @ 00d83a78 */
  local_68 = plVar2;
  FUN_00d0a854(lVar5,iVar1,&local_68);
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  local_68 = (long *)0xffffffffffffffff;
  if (*(int *)(*(long *)(param_1 + 8) + 0x490) == 2) {
    if (iVar1 != 1) {
      if ((iVar1 == 0xe) || (iVar1 == 0xb)) {
        *(undefined1 *)(param_1 + 0xec1) = 1;
        FUN_00d8339c(param_1,6);
        return;
      }
      return;
    }
    local_60 = (undefined **)0x0;
    local_58 = 0;
                    /* try { // try from 00d83920 to 00d83937 has its CatchHandler @ 00d83a54 */
    FUN_00d0b554(lVar5,&local_60);
    FUN_00d84d10(param_1,&local_60);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4(local_60 + (long)iVar1 * 6 + 4);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4(local_60 + (lVar5 + -1) * 6 + 4);
      }
    }
  }
  else {
    if (iVar1 != 1) {
      if ((iVar1 == 0xe) || (iVar1 == 0xb)) {
        *(undefined1 *)(param_1 + 0xec1) = 1;
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0xec1) == '\0') {
      uVar4 = FUN_00d0920c(lVar5);
      FUN_00d0a8e0(uVar4,1);
      return;
    }
    local_60 = (undefined **)0x0;
    local_58 = 0;
                    /* try { // try from 00d83998 to 00d839af has its CatchHandler @ 00d83a50 */
    FUN_00d0b554(lVar5,&local_60);
    FUN_00d84d10(param_1,&local_60);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4(local_60 + (long)iVar1 * 6 + 4);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4(local_60 + (lVar5 + -1) * 6 + 4);
      }
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ * 0x30);
  }
  if (local_60 != (undefined **)0x0) {
    operator_delete__(local_60);
  }
  return;
}

