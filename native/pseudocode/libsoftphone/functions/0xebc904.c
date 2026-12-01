// rea decompile_all
// name: FUN_00ebc904
// address: 0xebc904
// body: available
// range: 0xebc904-0xebcc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebc904(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  long *local_128;
  char *local_120;
  undefined4 local_118;
  long local_110 [6];
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  local_e0 = "action";
  local_d8 = 6;
  FUN_008ad5b4(param_4 + 0x25,&local_e0);
  FUN_00ebcca8(param_4 + 0x21);
  if (*(int *)(param_4 + 0x24) == 0) {
    lVar4 = *(long *)(param_1 + 8);
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x7d700000032,
                 lVar4 + 0x80,0,uVar2);
    if (local_110[0] != 0) {
      uStack_78 = *(undefined4 *)(param_4 + 1);
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        local_80 = (undefined4 *)*param_4;
      }
      local_70 = "Session Id";
      uStack_68 = 10;
                    /* try { // try from 00ebca18 to 00ebcabf has its CatchHandler @ 00ebcc94 */
      FUN_009bfeac(local_110,&local_70,&local_80);
      lVar4 = local_110[0];
      local_70 = (char *)0x0;
      uStack_c8 = 3;
      local_d0 = "%{}";
      uStack_88 = CONCAT44(uStack_c4,3);
      uStack_68 = 0;
      local_80 = (undefined4 *)0x0;
      uStack_78 = 0;
      local_90 = "%{}";
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      lVar4 = lVar4 + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar4,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x31;
      local_b0 = "Xmpp::Jingle::processTheirSessionInitiateOrAccept";
      local_c0 = local_80;
      FUN_0117d7a0(lVar4,&local_b0,&local_c0);
      FUN_0117dc58(lVar4,&local_d0);
      local_120 = "action";
      local_118 = 6;
                    /* try { // try from 00ebcacc to 00ebcb73 has its CatchHandler @ 00ebcc90 */
      lVar3 = FUN_008ad5b4(param_4 + 0x25,&local_120);
      local_70 = (char *)0x0;
      uStack_c8 = 0x15;
      local_d0 = "\nRejecting their %{}.";
      uStack_88._0_4_ = 0x15;
      uStack_88._4_4_ = uStack_c4;
      uStack_68 = 0;
      local_80 = (undefined4 *)0x0;
      uStack_78 = 0;
      local_90 = "\nRejecting their %{}.";
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      lVar4 = local_110[0] + 0x40;
      local_a0 = local_70;
      FUN_0117db64(lVar4,&local_a0);
      pcVar5 = *(char **)(lVar3 + 8);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = *(undefined4 *)(pcVar5 + -4);
      local_b0 = "";
      if (pcVar5 != (char *)0x0) {
        local_b0 = pcVar5;
      }
      local_c0 = local_80;
      FUN_0117d7a0(lVar4,&local_b0,&local_c0);
      FUN_0117dc58(lVar4,&local_d0);
      local_80 = (undefined4 *)&DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_88._4_4_,0x2a);
      local_90 = "Could not understand their jingle content.";
      local_70 = "Reason";
      uStack_78 = 3;
      uStack_68 = 6;
                    /* try { // try from 00ebcba8 to 00ebcbbb has its CatchHandler @ 00ebcc60 */
      FUN_008e22fc(local_110,&local_70,&local_80,&local_90);
    }
    FUN_0109275c(local_110);
    FUN_00eb0220(param_2,param_3,8,*(undefined8 *)(param_1 + 8));
  }
  else {
    FUN_00eafdb0(param_2,param_3,*(undefined8 *)(param_1 + 8));
    FUN_00eb2900(param_4 + 0x27,param_4 + 0x21);
    uVar1 = FUN_00ebc5f0(param_4 + 0x27);
    if ((uVar1 & 1) == 0) {
      FUN_00eb622c(&local_128,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x7f900000032,
                   param_1,FUN_00ebc754,0,param_4);
                    /* try { // try from 00ebcc0c to 00ebcc1b has its CatchHandler @ 00ebcc64 */
      FUN_0109ed60(param_4 + 0x32,&local_128,10000);
      if (local_128 != (long *)0x0) {
        (**(code **)(*local_128 + 8))();
      }
      *(undefined1 *)((long)param_4 + 0x1a1) = 1;
    }
    else {
      FUN_00ebd288(param_1,param_4);
    }
  }
  return;
}

