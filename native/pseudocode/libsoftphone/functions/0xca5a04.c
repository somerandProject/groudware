// rea decompile_all
// name: FUN_00ca5a04
// address: 0xca5a04
// body: available
// range: 0xca5a04-0xca5ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca5a04(undefined8 *param_1,int param_2,byte param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013e32b8;
  *(int *)(param_1 + 1) = param_2;
  *(int *)((long)param_1 + 0xc) = param_2 / 100;
  FUN_00ca5c00(param_1 + 3,param_2 / 100);
                    /* try { // try from 00ca5a68 to 00ca5a6f has its CatchHandler @ 00ca5bb4 */
  FUN_00ca5c00(param_1 + 0xf,*(undefined4 *)((long)param_1 + 0xc));
                    /* try { // try from 00ca5a78 to 00ca5a7f has its CatchHandler @ 00ca5bac */
  FUN_00ca5c00(param_1 + 0x1b,*(undefined4 *)((long)param_1 + 0xc));
  param_1[0x2a] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(byte *)(param_1 + 0x2b) = param_3 & 1;
                    /* try { // try from 00ca5a94 to 00ca5a9b has its CatchHandler @ 00ca5ba4 */
  FUN_00ca5cb8(param_1);
  local_50 = (long)&uStack_48 + 4;
  uStack_48 = 0;
                    /* try { // try from 00ca5aa8 to 00ca5ad3 has its CatchHandler @ 00ca5bbc */
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/libsoftphone/shared/WebRTC_AECM.cpp",0x700000003b,
               &local_50,0,uVar1);
  FUN_0121c4d4(&local_50);
  if (local_e0[0] != 0) {
                    /* try { // try from 00ca5ae4 to 00ca5b83 has its CatchHandler @ 00ca5bcc */
    plVar2 = (long *)FUN_00ca5e70(param_1,local_e0);
    lVar3 = *plVar2;
    local_50 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    uStack_48 = uStack_48 & 0xffffffff00000000;
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    lVar3 = lVar3 + 0x40;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(lVar3,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x12;
    local_90 = "WebRTC::AECM::AECM";
    local_a0 = local_60;
    FUN_0117d7a0(lVar3,&local_90,&local_a0);
    FUN_0117dc58(lVar3,&local_b0);
  }
  FUN_0109275c(local_e0);
  return;
}

