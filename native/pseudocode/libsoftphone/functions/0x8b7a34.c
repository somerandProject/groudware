// rea decompile_all
// name: Softphone::IPC::Manager::onLog
// address: 0x8b7a34
// body: available
// range: 0x8b7a34-0x8b8067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b8064 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onLog(ali::json::dict const&) */

void __thiscall Softphone::IPC::Manager::onLog(Manager *this,dict *param_1)

{
  char *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *local_108;
  undefined1 auStack_100 [15];
  char local_f1;
  char *local_f0;
  undefined4 local_e8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  ulong uStack_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  ulong uStack_78;
  undefined8 *local_70;
  ulong uStack_68;
  undefined *local_60;
  ulong uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  local_f0 = "message";
  local_e8 = 7;
                    /* try { // try from 008b7a78 to 008b7a83 has its CatchHandler @ 008b80fc */
  FUN_0121c414(&local_108,&local_f0);
                    /* try { // try from 008b7a84 to 008b7a93 has its CatchHandler @ 008b80ec */
  uVar2 = MessageBuilderBase::getStringFromMessage(param_1,(string *)&local_108,(string *)&local_c0)
  ;
  FUN_0121c4d4(&local_108);
  if ((uVar2 & 1) == 0) {
    local_108 = (undefined8 *)(auStack_100 + 4);
    auStack_100._0_8_ = 0;
                    /* try { // try from 008b7c24 to 008b7c4f has its CatchHandler @ 008b80e8 */
    uVar3 = FUN_0108f990(0);
    FUN_01092c1c(&local_f0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1da0000004f,&local_108,0,uVar3);
    FUN_0121c4d4(&local_108);
    pcVar1 = local_f0;
    if (local_f0 != (char *)0x0) {
      local_108 = (undefined8 *)0x0;
      auStack_100._0_8_ = auStack_100._0_8_ & 0xffffffff00000000;
      uStack_98 = CONCAT44(uStack_98._4_4_,3);
      local_a0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_58 = uStack_98;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 008b7c8c to 008b7cef has its CatchHandler @ 008b8104 */
      FUN_0117da1c(&local_108,&local_50,&local_a0,&local_60);
      pcVar1 = pcVar1 + 0x40;
      uStack_68 = auStack_100._0_8_;
      local_70 = local_108;
      FUN_0117db64(pcVar1,&local_70);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x28);
      local_80 = "Manager::onLog unable to extract message";
      uStack_88 = uStack_48;
      local_90 = local_50;
      FUN_0117d7a0(pcVar1,&local_80,&local_90);
      FUN_0117dc58(pcVar1,&local_a0);
    }
    FUN_0109275c(&local_f0);
    goto LAB_008b8034;
  }
  local_f0 = "level";
  local_e8 = 5;
                    /* try { // try from 008b7ac4 to 008b7acf has its CatchHandler @ 008b80e0 */
  FUN_0121c414(&local_50,&local_f0);
                    /* try { // try from 008b7ad0 to 008b7adf has its CatchHandler @ 008b80d0 */
  FUN_008b9bf4(&local_108,param_1,&local_50);
  FUN_0121c4d4(&local_50);
  if (local_f1 != '\0') {
                    /* try { // try from 008b8054 to 008b8067 has its CatchHandler @ 008b80b0 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
  }
  switch(auStack_100._0_8_ & 0xffffffff) {
  case 0:
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008b7b20 to 008b7b4b has its CatchHandler @ 008b807c */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1e40000004f,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_f0;
    if (local_f0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined8 *)&DAT_0029b1fb;
                    /* try { // try from 008b7b88 to 008b7beb has its CatchHandler @ 008b8098 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
      local_90 = "Manager::onLog";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_50 = "message";
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,7);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 008b7c04 to 008b7c17 has its CatchHandler @ 008b8070 */
      FUN_008ad3f0(&local_f0,&local_50,&local_60,&local_c0);
    }
    break;
  case 1:
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008b7f18 to 008b7f43 has its CatchHandler @ 008b8078 */
    uVar3 = FUN_0108f990(0);
    FUN_01092bb8(&local_f0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1e90000004f,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_f0;
    if (local_f0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined8 *)&DAT_0029b1fb;
                    /* try { // try from 008b7f80 to 008b7fe3 has its CatchHandler @ 008b8094 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
      local_90 = "Manager::onLog";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_50 = "message";
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,7);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 008b7ffc to 008b800f has its CatchHandler @ 008b8068 */
      FUN_008ad3f0(&local_f0,&local_50,&local_60,&local_c0);
    }
    break;
  case 2:
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008b7d08 to 008b7d33 has its CatchHandler @ 008b8084 */
    uVar3 = FUN_0108f990(0);
    FUN_01092c1c(&local_f0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1ee0000004f,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_f0;
    if (local_f0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined8 *)&DAT_0029b1fb;
                    /* try { // try from 008b7d70 to 008b7dd3 has its CatchHandler @ 008b80a0 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
      local_90 = "Manager::onLog";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_50 = "message";
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,7);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 008b7dec to 008b7dff has its CatchHandler @ 008b8074 */
      FUN_008ad3f0(&local_f0,&local_50,&local_60,&local_c0);
    }
    break;
  case 3:
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 008b7e10 to 008b7e3b has its CatchHandler @ 008b8080 */
    uVar3 = FUN_0108f990(0);
    FUN_01092c80(&local_f0,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCManager.cpp",
                 0x1f30000004f,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_f0;
    if (local_f0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined8 *)&DAT_0029b1fb;
                    /* try { // try from 008b7e78 to 008b7edb has its CatchHandler @ 008b809c */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
      local_90 = "Manager::onLog";
      uStack_98 = uStack_58;
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_50 = "message";
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,7);
      uStack_58 = CONCAT44(uStack_58._4_4_,3);
                    /* try { // try from 008b7ef4 to 008b7f07 has its CatchHandler @ 008b806c */
      FUN_008ad3f0(&local_f0,&local_50,&local_60,&local_c0);
    }
    break;
  default:
    goto switchD_008b7b10_default;
  }
  FUN_0109275c(&local_f0);
switchD_008b7b10_default:
  if (local_f1 == '\0') {
    (*(code *)*local_108)(&local_108);
  }
LAB_008b8034:
  FUN_0121c4d4(&local_c0);
  return;
}

