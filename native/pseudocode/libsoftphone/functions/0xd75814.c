// rea decompile_all
// name: FUN_00d75814
// address: 0xd75814
// body: available
// range: 0xd75814-0xd75a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d75814(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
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
                    /* try { // try from 00d75838 to 00d75863 has its CatchHandler @ 00d75a50 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xd1100000030,&local_40,0
               ,uVar2);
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
                    /* try { // try from 00d758a0 to 00d75903 has its CatchHandler @ 00d75a60 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    lVar3 = local_d0[0] + 0x40;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(lVar3,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x3a;
    local_80 = "Rtp::Private::AudioIo::DecoderResampler::~DecoderResampler";
    local_90 = local_50;
    FUN_0117d7a0(lVar3,&local_80,&local_90);
    FUN_0117dc58(lVar3,&local_a0);
                    /* try { // try from 00d75910 to 00d7594b has its CatchHandler @ 00d75a4c */
    local_60 = (undefined *)(**(code **)(**(long **)(param_1 + 0x58) + 0x18))();
    local_50 = &DAT_0029b1fb;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x10);
    local_40 = "Resampling Ratio";
    uStack_48 = 3;
    FUN_00d77ac8(local_d0,&local_40,&local_50,&local_60);
  }
  FUN_0109275c(local_d0);
  lVar5 = *(long *)(param_1 + 0x58);
                    /* try { // try from 00d75958 to 00d7595b has its CatchHandler @ 00d75a48 */
  lVar3 = FUN_01072094();
  if ((lVar5 != lVar3) && (*(long **)(param_1 + 0x58) != (long *)0x0)) {
    (**(code **)(**(long **)(param_1 + 0x58) + 8))();
  }
  pvVar4 = *(void **)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x48) != 0) {
    memset(pvVar4,0,(long)*(int *)(param_1 + 0x48) << 1);
    pvVar4 = *(void **)(param_1 + 0x50);
  }
  *(undefined4 *)(param_1 + 0x48) = 0x7fffffff;
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x38) != 0) {
    memset(pvVar4,0,(long)*(int *)(param_1 + 0x38) << 1);
    pvVar4 = *(void **)(param_1 + 0x40);
  }
  *(undefined4 *)(param_1 + 0x38) = 0x7fffffff;
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  plVar6 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
  if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00d75a04 to 00d75a0b has its CatchHandler @ 00d75a44 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  return;
}

