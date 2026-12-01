// rea decompile_all
// name: FUN_00e73794
// address: 0xe73794
// body: available
// range: 0xe73794-0xe739a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e73794(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined **local_120;
  undefined8 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined3 uStack_fc;
  long *local_f8;
  long *local_f0 [6];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_c0 = param_2;
  uStack_b8 = param_3;
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x55c0000002e,param_1 + 8,0
               ,uVar1);
  if (local_f0[0] != (long *)0x0) {
                    /* try { // try from 00e737ec to 00e7388f has its CatchHandler @ 00e739c4 */
    plVar2 = (long *)FUN_00e73008(param_1,local_f0);
    lVar4 = *plVar2;
    local_50 = (char *)0x0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    uStack_48 = 0;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar4 = lVar4 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar4,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x3d;
    local_90 = "Siphone::Private::BasicCall::updateSignallingChannelAddresses";
    local_a0 = local_60;
    FUN_0117d7a0(lVar4,&local_90,&local_a0);
    FUN_0117dc58(lVar4,&local_b0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xb;
    local_50 = "Called From";
    uStack_58 = 3;
                    /* try { // try from 00e738b0 to 00e738c3 has its CatchHandler @ 00e739ac */
    FUN_00e88c70(plVar2,&local_50,&local_60,&local_c0);
  }
  FUN_0109275c(local_f0);
  local_100 = 0;
  uStack_fc = 0;
  local_120 = &PTR_LAB_013e9588;
  local_110 = &LAB_00e74db8;
  uStack_108 = 0;
                    /* try { // try from 00e738fc to 00e7390b has its CatchHandler @ 00e739b0 */
  puStack_118 = param_1;
  local_f8 = (long *)&local_120;
  (**(code **)*param_1)(local_f0,param_1,&local_120);
  plVar2 = local_f0[0];
  local_f0[0] = (long *)0x0;
  plVar3 = (long *)param_1[0x3f];
  param_1[0x3f] = plVar2;
  if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
    if (local_f0[0] != (long *)0x0) {
      (**(code **)(*local_f0[0] + 8))();
    }
  }
  local_f0[0] = (long *)0xffffffffffffffff;
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 00e73960 to 00e73967 has its CatchHandler @ 00e739a8 */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
    local_f8 = (long *)0x0;
  }
  if (param_1[0x3f] == 0) {
    FUN_00e75050(param_1 + 0x40,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x56b0000002e,
                 param_1 + 8);
  }
  return;
}

