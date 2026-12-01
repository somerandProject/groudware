// rea decompile_all
// name: FUN_00ca63c4
// address: 0xca63c4
// body: available
// range: 0xca63c4-0xca65ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca63c4(long param_1,int param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined2 uVar3;
  long lVar4;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 local_f0;
  undefined4 local_c4;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  uVar3 = 3;
  if (param_2 == 2) {
    uVar3 = 4;
  }
  local_60 = (char *)((long)&uStack_58 + 4);
  local_c4 = CONCAT22(uVar3,1);
  uStack_58 = 0;
                    /* try { // try from 00ca640c to 00ca643b has its CatchHandler @ 00ca660c */
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(&local_f8,"/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp",0x920000003b,
               &local_60,0,uVar1);
  FUN_0121c4d4(&local_60);
  if (local_f8 != (char *)0x0) {
                    /* try { // try from 00ca644c to 00ca64f3 has its CatchHandler @ 00ca6620 */
    plVar2 = (long *)FUN_00ca5e70(param_1,&local_f8);
    lVar4 = *plVar2;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = 3;
    uStack_74 = uStack_b4;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    lVar4 = lVar4 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(lVar4,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x24;
    local_a0 = "WebRTC::AECM::configureForAudioRoute";
    local_b0 = local_70;
    FUN_0117d7a0(lVar4,&local_a0,&local_b0);
    FUN_0117dc58(lVar4,&local_c0);
    local_70 = &DAT_0029b1fb;
    _uStack_78 = CONCAT44(uStack_74,3);
    local_80 = &DAT_0027376c;
    local_60 = "---";
    uStack_58._0_4_ = 3;
    uStack_68 = 3;
                    /* try { // try from 00ca6518 to 00ca652b has its CatchHandler @ 00ca6604 */
    uVar1 = FUN_008e22fc(plVar2,&local_60,&local_70,&local_80);
                    /* try { // try from 00ca6530 to 00ca656f has its CatchHandler @ 00ca6608 */
    FUN_00b67df0(&local_90,param_2);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 0xb;
    local_60 = "Audio Route";
    uStack_68 = 3;
    uVar1 = FUN_008bcf9c(uVar1,&local_60,&local_70,&local_90);
    local_70 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,9);
    local_60 = "Echo Mode";
    uStack_68 = 3;
                    /* try { // try from 00ca6594 to 00ca659f has its CatchHandler @ 00ca6600 */
    FUN_00ca7744(uVar1,&local_60,&local_70,(ulong)&local_c4 | 2);
  }
  FUN_0109275c(&local_f8);
  uVar1 = WebRtcAecm_set_config(*(undefined8 *)(param_1 + 0x10),local_c4);
  local_f8 = "/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp";
  local_108 = "Failed to set config";
  local_100 = 0x14;
  local_f0 = 0x9a0000003b;
  FUN_00ca6634(uVar1,&local_108,&local_f8);
  return;
}

