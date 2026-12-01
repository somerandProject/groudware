// rea decompile_all
// name: FUN_00d6be7c
// address: 0xd6be7c
// body: available
// range: 0xd6be7c-0xd6c2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6be7c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long local_138 [6];
  long *local_108;
  long *local_100;
  long *local_f8;
  undefined1 auStack_f0 [16];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  FUN_00d6cef8(auStack_f0,param_1 + 8);
                    /* try { // try from 00d6beb4 to 00d6bebf has its CatchHandler @ 00d6c374 */
  FUN_00d6d4a0(&local_f8,param_1 + 0xe0,auStack_f0);
  if (local_f8 != (long *)0x0) {
    (**(code **)(*local_f8 + 8))();
  }
  local_f8 = (long *)0xffffffffffffffff;
                    /* try { // try from 00d6bee0 to 00d6beeb has its CatchHandler @ 00d6c374 */
  FUN_00d6d4a0(&local_100,param_1 + 0xf0,auStack_f0);
  if (local_100 != (long *)0x0) {
    (**(code **)(*local_100 + 8))();
  }
  local_100 = (long *)0xffffffffffffffff;
                    /* try { // try from 00d6bf0c to 00d6bf17 has its CatchHandler @ 00d6c374 */
  FUN_00d6d4a0(&local_108,param_1 + 0x100,auStack_f0);
  if (local_108 != (long *)0x0) {
    (**(code **)(*local_108 + 8))();
  }
  local_90 = (char *)((long)&uStack_88 + 4);
  local_108 = (long *)0xffffffffffffffff;
  uStack_88 = 0;
                    /* try { // try from 00d6bf40 to 00d6bf6b has its CatchHandler @ 00d6c35c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_138,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x24c00000030,&local_90,
               0,uVar2);
  FUN_0121c4d4(&local_90);
  if (local_138[0] != 0) {
    local_90 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_88 = uStack_88 & 0xffffffff00000000;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00d6bfac to 00d6c00f has its CatchHandler @ 00d6c36c */
    FUN_0117da1c(&local_90,&local_60,&local_e0,&local_a0);
    lVar5 = local_138[0] + 0x40;
    uStack_a8 = uStack_88;
    local_b0 = local_90;
    FUN_0117db64(lVar5,&local_b0);
    uStack_c8 = CONCAT44(uStack_54,uStack_58);
    local_b8 = 0x27;
    local_c0 = "Rtp::Private::AudioIo::removeDispatcher";
    local_d0 = local_60;
    FUN_0117d7a0(lVar5,&local_c0,&local_d0);
    FUN_0117dc58(lVar5,&local_e0);
    local_60 = "%{}";
    uStack_88._0_4_ = 0xc;
    local_90 = "Payload Name";
    uStack_58 = 3;
                    /* try { // try from 00d6c030 to 00d6c043 has its CatchHandler @ 00d6c344 */
    uVar2 = FUN_00d76558(local_138,&local_90,&local_60,param_3);
    local_60 = "%{}";
    uStack_58 = 3;
    uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
    local_90 = "Encoder Key";
                    /* try { // try from 00d6c060 to 00d6c06f has its CatchHandler @ 00d6c33c */
    uVar2 = FUN_008ad3f0(uVar2,&local_90,&local_60,auStack_f0);
    local_60 = "CodecOptions";
    uStack_58 = 0xc;
                    /* try { // try from 00d6c088 to 00d6c08f has its CatchHandler @ 00d6c334 */
    local_b0 = (char *)FUN_0121b4a8(&local_60);
                    /* try { // try from 00d6c094 to 00d6c09f has its CatchHandler @ 00d6c300 */
    FUN_0122c578(&local_90,&local_b0);
    if (*(int *)((long)local_b0 + -4) != 0) {
      pvVar4 = (void *)((long)local_b0 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar1 == 1) {
        operator_delete__(pvVar4);
      }
    }
                    /* try { // try from 00d6c0cc to 00d6c0eb has its CatchHandler @ 00d6c34c */
    FUN_00d07194(param_2,&local_90);
    FUN_0122cb4c(&local_a0,&local_90,2,0);
    FUN_0122c6f4(&local_90);
    local_60 = "%{}";
    uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
    local_90 = "Codec Options";
    uStack_58 = 3;
                    /* try { // try from 00d6c114 to 00d6c127 has its CatchHandler @ 00d6c2f8 */
    uVar2 = FUN_00aa5c60(uVar2,&local_90,&local_60,&local_a0);
    local_b0 = (char *)((long)&uStack_a8 + 4);
    iVar1 = *(int *)(param_1 + 0x108);
    local_60._0_4_ = 48000;
    uStack_a8 = 0;
    if (iVar1 != 0) {
      iVar3 = iVar1 + -1;
      lVar5 = (long)iVar1 * 0x18 + -0x18;
      while( true ) {
        local_90 = "%{}, %{}";
        uStack_88 = CONCAT44(uStack_88._4_4_,8);
        FUN_00d75bb0(&local_b0,&local_90,*(long *)(param_1 + 0x100) + lVar5,&local_60);
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        lVar5 = lVar5 + -0x18;
        if ((int)uStack_a8 != 0) {
                    /* try { // try from 00d6c16c to 00d6c19b has its CatchHandler @ 00d6c384 */
          FUN_0121d138(&local_b0,10,1);
        }
      }
    }
    iVar1 = *(int *)(param_1 + 0xf8);
    local_60._0_4_ = 16000;
    if (iVar1 != 0) {
      lVar5 = (long)iVar1 * 0x18;
      do {
        lVar5 = lVar5 + -0x18;
        if ((int)uStack_a8 != 0) {
                    /* try { // try from 00d6c1e0 to 00d6c20f has its CatchHandler @ 00d6c380 */
          FUN_0121d138(&local_b0,10,1);
        }
        local_90 = "%{}, %{}";
        uStack_88 = CONCAT44(uStack_88._4_4_,8);
        FUN_00d75bb0(&local_b0,&local_90,*(long *)(param_1 + 0xf0) + lVar5,&local_60);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = *(int *)(param_1 + 0xe8);
    local_60 = (char *)CONCAT44(local_60._4_4_,8000);
    if (iVar1 != 0) {
      lVar5 = (long)iVar1 * 0x18;
      do {
        lVar5 = lVar5 + -0x18;
        if ((int)uStack_a8 != 0) {
                    /* try { // try from 00d6c248 to 00d6c277 has its CatchHandler @ 00d6c37c */
          FUN_0121d138(&local_b0,10,1);
        }
        local_90 = "%{}, %{}";
        uStack_88 = CONCAT44(uStack_88._4_4_,8);
        FUN_00d75bb0(&local_b0,&local_90,*(long *)(param_1 + 0xe0) + lVar5,&local_60);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    local_60 = "%{}";
    uStack_88 = CONCAT44(uStack_88._4_4_,0x14);
    local_90 = "Existing Dispatchers";
    uStack_58 = 3;
                    /* try { // try from 00d6c2a4 to 00d6c2b7 has its CatchHandler @ 00d6c2f4 */
    FUN_008ad3f0(uVar2,&local_90,&local_60,&local_b0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(local_138);
  FUN_0121c4d4(auStack_f0);
  return;
}

