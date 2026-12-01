// rea decompile_all
// name: FUN_00d7541c
// address: 0xd7541c
// body: available
// range: 0xd7541c-0xd755c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7541c(int *param_1)

{
  undefined8 uVar1;
  long lVar2;
  void *__s;
  long lVar3;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  local_40 = (char *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 00d75440 to 00d7546b has its CatchHandler @ 00d755d0 */
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xce400000030,&local_40,0
               ,uVar1);
  FUN_0121c4d4(&local_40);
  if (local_d0[0] != 0) {
    local_40 = (char *)0x0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d754a8 to 00d7550b has its CatchHandler @ 00d755e0 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    lVar2 = local_d0[0] + 0x40;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(lVar2,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x2c;
    local_80 = "Rtp::Private::AudioIo::Resampler::~Resampler";
    local_90 = local_50;
    FUN_0117d7a0(lVar2,&local_80,&local_90);
    FUN_0117dc58(lVar2,&local_a0);
                    /* try { // try from 00d75518 to 00d75553 has its CatchHandler @ 00d755cc */
    local_60 = (undefined *)(**(code **)(**(long **)(param_1 + 6) + 0x18))();
    local_50 = &DAT_0029b1fb;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x10);
    local_40 = "Resampling Ratio";
    uStack_48 = 3;
    FUN_00d77ac8(local_d0,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(local_d0);
  lVar3 = *(long *)(param_1 + 6);
                    /* try { // try from 00d75560 to 00d75563 has its CatchHandler @ 00d755c8 */
  lVar2 = FUN_01072094();
  if ((lVar3 != lVar2) && (*(long **)(param_1 + 6) != (long *)0x0)) {
    (**(code **)(**(long **)(param_1 + 6) + 8))();
  }
  __s = *(void **)(param_1 + 2);
  if (*param_1 != 0) {
    memset(__s,0,(long)*param_1 << 1);
    __s = *(void **)(param_1 + 2);
  }
  *param_1 = 0x7fffffff;
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[2] = -1;
  param_1[3] = -1;
  return;
}

