// rea decompile_all
// name: FUN_009655d4
// address: 0x9655d4
// body: available
// range: 0x9655d4-0x965a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009655d4(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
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
  
  lVar1 = param_2 + 0x88;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00965604 to 0096560b has its CatchHandler @ 00965aa0 */
  iVar3 = FUN_012337f8(lVar1);
  if (iVar3 == 2) {
    local_d8 = 0;
    local_d0 = 0;
    local_e0 = 0x13000000001;
    *param_1 = 0x13000000001;
    if (&local_e0 != param_1) {
      param_1[1] = 0;
      local_50 = 0;
      local_d8 = 0;
      param_1[2] = 0;
      uStack_48 = 0;
      local_d0 = 0;
      FUN_009673c4(&local_50);
    }
    FUN_009673c4(&local_d8);
    local_e0 = *(long *)(param_3 + 0x20);
    local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_3 + 0x28));
                    /* try { // try from 0096567c to 00965683 has its CatchHandler @ 00965a88 */
    FUN_00967478(param_1 + 1,&local_e0);
  }
  else {
                    /* try { // try from 00965698 to 0096569f has its CatchHandler @ 00965a68 */
                    /* try { // try from 009656a8 to 009656b3 has its CatchHandler @ 00965a48 */
    if (((*(int *)(param_2 + 0x90) == 0 && *(int *)(param_2 + 0xa0) == 0) ||
        (iVar3 = FUN_0123507c(lVar1), iVar3 != 0)) ||
       (iVar3 = FUN_00805324(param_3 + 0x30,lVar1,1), iVar3 != 0)) {
                    /* try { // try from 009656b8 to 009656bf has its CatchHandler @ 00965a84 */
      iVar3 = FUN_012337f8(lVar1);
      if (iVar3 != 2) {
        local_50 = (long)&uStack_48 + 4;
        uStack_48 = 0;
                    /* try { // try from 009656d4 to 009656ff has its CatchHandler @ 00965a74 */
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_e0,"/builds/master/acrobits/libsoftphone/shared/Download/Downloader.cpp"
                     ,0xf700000043,&local_50,0,uVar4);
        FUN_0121c4d4(&local_50);
        lVar2 = local_e0;
        if (local_e0 != 0) {
          local_50 = 0;
          uStack_48 = uStack_48 & 0xffffffff00000000;
          uStack_a8 = 3;
          local_b0 = &DAT_0029b1fb;
          uStack_68 = CONCAT44(uStack_a4,3);
          local_60 = 0;
          uStack_58 = 0;
          local_70 = &DAT_0029b1fb;
                    /* try { // try from 0096573c to 0096579f has its CatchHandler @ 00965a90 */
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          lVar2 = lVar2 + 0x40;
          uStack_78 = uStack_48;
          local_80 = local_50;
          FUN_0117db64(lVar2,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x2d;
          local_90 = "Downloader::Response Base::serveFileFromCache";
          local_a0 = local_60;
          FUN_0117d7a0(lVar2,&local_90,&local_a0);
          FUN_0117dc58(lVar2,&local_b0);
          local_e8 = 6;
          local_f0 = "Reason";
          local_50 = (long)&uStack_48 + 4;
          local_100 = "Destination file does not exist %{}\n";
          local_f8 = 0x24;
          uStack_48 = 0;
                    /* try { // try from 009657d8 to 009657e3 has its CatchHandler @ 00965a58 */
          FUN_010816cc(lVar1,&local_50,*(undefined4 *)(param_2 + 0xa0));
                    /* try { // try from 009657e4 to 009657f7 has its CatchHandler @ 00965a54 */
          FUN_008ad3f0(&local_e0,&local_f0,&local_100,&local_50);
          FUN_0121c4d4(&local_50);
        }
        FUN_0109275c(&local_e0);
      }
                    /* try { // try from 0096580c to 00965813 has its CatchHandler @ 00965a70 */
      iVar3 = FUN_012337f8(param_3 + 0x30);
      if (iVar3 != 2) {
        local_50 = (long)&uStack_48 + 4;
        uStack_48 = 0;
                    /* try { // try from 00965828 to 00965853 has its CatchHandler @ 00965a6c */
        uVar4 = FUN_0108f990(0);
        FUN_01092b54(&local_e0,"/builds/master/acrobits/libsoftphone/shared/Download/Downloader.cpp"
                     ,0xfc00000043,&local_50,0,uVar4);
        FUN_0121c4d4(&local_50);
        lVar1 = local_e0;
        if (local_e0 != 0) {
          local_50 = 0;
          uStack_48 = uStack_48 & 0xffffffff00000000;
          uStack_a8 = 3;
          local_b0 = &DAT_0029b1fb;
          uStack_68 = CONCAT44(uStack_a4,3);
          local_60 = 0;
          uStack_58 = 0;
          local_70 = &DAT_0029b1fb;
                    /* try { // try from 00965890 to 009658f3 has its CatchHandler @ 00965a8c */
          FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
          lVar1 = lVar1 + 0x40;
          uStack_78 = uStack_48;
          local_80 = local_50;
          FUN_0117db64(lVar1,&local_80);
          uStack_98 = CONCAT44(uStack_54,uStack_58);
          local_88 = 0x2d;
          local_90 = "Downloader::Response Base::serveFileFromCache";
          local_a0 = local_60;
          FUN_0117d7a0(lVar1,&local_90,&local_a0);
          FUN_0117dc58(lVar1,&local_b0);
          local_108 = 6;
          local_110 = "Reason";
          local_50 = (long)&uStack_48 + 4;
          local_120 = "Cannot find cache file %{}\n";
          local_118 = 0x1b;
          uStack_48 = 0;
                    /* try { // try from 0096592c to 00965937 has its CatchHandler @ 00965a50 */
          FUN_010816cc(param_3 + 0x30,&local_50,*(undefined4 *)(param_3 + 0x48));
                    /* try { // try from 00965938 to 0096594b has its CatchHandler @ 00965a4c */
          FUN_008ad3f0(&local_e0,&local_110,&local_120,&local_50);
          FUN_0121c4d4(&local_50);
        }
        FUN_0109275c(&local_e0);
      }
      local_d8 = 0;
      local_d0 = 0;
      local_e0 = CONCAT44(local_e0._4_4_,4);
      *param_1 = local_e0;
      if (&local_e0 != param_1) {
        param_1[1] = 0;
        local_50 = 0;
        local_d8 = 0;
        param_1[2] = 0;
        uStack_48 = 0;
        local_d0 = 0;
        FUN_009673c4(&local_50);
      }
      FUN_009673c4(&local_d8);
    }
    else {
      if (*(int *)(param_3 + 4) != 0) {
                    /* try { // try from 009659c8 to 00965a3f has its CatchHandler @ 00965a44 */
        FUN_01081790(lVar1);
      }
      local_d8 = 0;
      local_d0 = 0;
      local_e0 = 0xc800000001;
      *param_1 = 0xc800000001;
      if (&local_e0 != param_1) {
        param_1[1] = 0;
        local_50 = 0;
        local_d8 = 0;
        param_1[2] = 0;
        uStack_48 = 0;
        local_d0 = 0;
        FUN_009673c4(&local_50);
      }
      FUN_009673c4(&local_d8);
      local_e0 = *(long *)(param_3 + 0x20);
      local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_3 + 0x28));
      FUN_00967478(param_1 + 1,&local_e0);
    }
  }
  return;
}

