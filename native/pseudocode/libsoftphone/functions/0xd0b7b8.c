// rea decompile_all
// name: FUN_00d0b7b8
// address: 0xd0b7b8
// body: available
// range: 0xd0b7b8-0xd0bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Exceeded maximum restarts with more pending */

ulong FUN_00d0b7b8(ulong param_1,undefined2 param_2,undefined4 param_3,long *param_4)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long local_160;
  long lStack_158;
  undefined1 auStack_148 [16];
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  undefined4 local_118 [8];
  uint local_f8 [4];
  undefined1 auStack_e8 [16];
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  pthread_mutex_t *local_98;
  ushort *local_90;
  undefined4 local_88;
  uint local_80 [2];
  undefined4 local_78;
  undefined2 local_74 [2];
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 local_58;
  
  uVar3 = *(uint *)(param_4 + 1);
  local_80[0] = 0;
  uVar4 = param_1;
  if ((((0xb < (int)uVar3) && ((uVar3 & 3) == 0)) &&
      (local_90 = (ushort *)*param_4,
      ((*local_90 & 0xff00) << 8 | (uint)*local_90 << 0x18) == 0x505a0000)) &&
     (((uint)(byte)local_90[1] << 10 | (uint)*(byte *)((long)local_90 + 3) << 2) == uVar3)) {
    local_90 = local_90 + 2;
    local_88 = 8;
    local_78 = param_3;
    local_74[0] = param_2;
    uVar4 = FUN_00d0e58c(local_80,&local_90);
    if ((uVar4 & 1) != 0) {
      FUN_0132b0e0(&local_98,param_1 + 0x48);
                    /* try { // try from 00d0b85c to 00d0b88f has its CatchHandler @ 00d0bc84 */
      uVar5 = FUN_0108f990(0);
      lVar1 = param_1 + 8;
      FUN_01092b54(&local_c8,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0x3f400000036,
                   lVar1,0,uVar5);
      if (local_c8 != (char *)0x0) {
        local_d0 = 0x31;
        local_d8 = "Rtp::Private::NetworkZrtp::processIncomingMessage";
                    /* try { // try from 00d0b8ac to 00d0b8b7 has its CatchHandler @ 00d0bc6c */
        uVar5 = FUN_008b4804(&local_c8,&local_d8);
        FUN_00d0df9c(auStack_e8,local_80);
        local_60 = "Message";
        local_58._0_4_ = 7;
        local_70 = &DAT_0029b1fb;
        local_68 = 3;
                    /* try { // try from 00d0b8f0 to 00d0b903 has its CatchHandler @ 00d0bc68 */
        uVar5 = FUN_008bcf9c(uVar5,&local_60,&local_70,auStack_e8);
        local_58._0_4_ = 3;
        local_70 = &DAT_0029b1fb;
        local_68 = 3;
        local_60 = "Seq";
                    /* try { // try from 00d0b91c to 00d0b92b has its CatchHandler @ 00d0bc64 */
        uVar5 = FUN_00d2440c(uVar5,&local_60,&local_70,local_74);
        local_70 = &DAT_0029b1fb;
        local_58._0_4_ = 4;
        local_60 = "Ssrc";
        local_68 = 3;
                    /* try { // try from 00d0b94c to 00d0b95b has its CatchHandler @ 00d0bc60 */
        uVar5 = FUN_009d2cd4(uVar5,&local_60,&local_70,&local_78);
        FUN_00d0cd48(local_f8,param_1 + 0x80);
        local_70 = &DAT_0029b1fb;
        local_68 = 3;
        local_58 = CONCAT44(local_58._4_4_,5);
        local_60 = "State";
                    /* try { // try from 00d0b988 to 00d0b99b has its CatchHandler @ 00d0bc5c */
        FUN_008bcf9c(uVar5,&local_60,&local_70,local_f8);
      }
      FUN_0109275c(&local_c8);
      uVar3 = local_80[0];
      if ((*(uint *)(param_1 + 0x80) | 2) != 2) {
        switch(local_80[0] >> 1 | local_80[0] << 0x1f) {
        case 0xd0bacc:
                    /* WARNING: This code block may not be properly labeled as switch case */
          FUN_00d0e7c0(param_1,&local_98);
        }
      }
      if (uVar3 == 10) {
        if ((int)param_4[1] == 0x10) {
          uVar3 = (*(uint *)(*param_4 + 0xc) & 0xff00ff00) >> 8 |
                  (*(uint *)(*param_4 + 0xc) & 0xff00ff) << 8;
          local_f8[0] = uVar3 >> 0x10 | uVar3 << 0x10;
          local_118[0] = 0x20;
          uVar4 = FUN_00d08674(local_118);
          if ((uVar4 & 1) == 0) {
                    /* try { // try from 00d0badc to 00d0baf7 has its CatchHandler @ 00d0bc40 */
            FUN_00d0ab58(&local_c8,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",
                         0x44000000036,lVar1);
            if (local_c8 != (char *)0x0) {
              local_130 = 0x31;
              local_138 = "Rtp::Private::NetworkZrtp::processIncomingMessage";
                    /* try { // try from 00d0bb14 to 00d0bb1f has its CatchHandler @ 00d0bc34 */
              uVar5 = FUN_008b4804(&local_c8,&local_138);
              local_60 = "Reason";
              local_58 = CONCAT44(local_58._4_4_,6);
              local_70 = &DAT_0029b1fb;
              local_68 = 3;
                    /* try { // try from 00d0bb48 to 00d0bb57 has its CatchHandler @ 00d0bc30 */
              FUN_009d2cd4(uVar5,&local_60,&local_70,local_f8);
            }
          }
          else {
                    /* try { // try from 00d0b9f0 to 00d0ba0b has its CatchHandler @ 00d0bc44 */
            FUN_00d0ab58(&local_c8,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",
                         0x43900000036,lVar1);
            if (local_c8 != (char *)0x0) {
              local_120 = 0x31;
              local_128 = "Rtp::Private::NetworkZrtp::processIncomingMessage";
                    /* try { // try from 00d0ba28 to 00d0ba33 has its CatchHandler @ 00d0bc3c */
              uVar5 = FUN_008b4804(&local_c8,&local_128);
              FUN_00d086b8(auStack_e8,local_118);
              local_60 = "Reason";
              local_58 = CONCAT44(local_58._4_4_,6);
              local_70 = &DAT_0029b1fb;
              local_68 = 3;
                    /* try { // try from 00d0ba6c to 00d0ba7f has its CatchHandler @ 00d0bc38 */
              FUN_008bcf9c(uVar5,&local_60,&local_70,auStack_e8);
            }
          }
          FUN_0109275c(&local_c8);
          uVar2 = local_118[0];
          local_60 = "/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp";
          local_c8 = "Received Error packet from the peer.";
          local_58 = 0x44600000036;
          local_c0 = 0x24;
                    /* try { // try from 00d0bb88 to 00d0bb93 has its CatchHandler @ 00d0bc58 */
          FUN_0121c414(auStack_148,&local_c8);
                    /* try { // try from 00d0bb94 to 00d0bba7 has its CatchHandler @ 00d0bc48 */
          FUN_00d0cd88(param_1,uVar2,&local_60,auStack_148);
          FUN_0121c4d4(auStack_148);
        }
      }
      else {
        lStack_158 = param_4[1];
        local_160 = *param_4;
                    /* try { // try from 00d0ba90 to 00d0bad7 has its CatchHandler @ 00d0bc7c */
        FUN_00d0eb80(param_1,uVar3,&local_160,&local_98);
      }
                    /* try { // try from 00d0bbb4 to 00d0bbb7 has its CatchHandler @ 00d0bc80 */
      uVar3 = pthread_mutex_unlock(local_98);
      uVar4 = (ulong)uVar3;
    }
  }
  return uVar4;
}

