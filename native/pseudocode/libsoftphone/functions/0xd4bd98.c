// rea decompile_all
// name: FUN_00d4bd98
// address: 0xd4bd98
// body: available
// range: 0xd4bd98-0xd4c1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4bd98(long *param_1,long param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  void *pvVar7;
  long local_108;
  long local_100;
  long local_f8 [6];
  char *local_c8;
  undefined8 local_c0;
  void *local_b8;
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
  
  pvVar7 = (void *)*param_3;
  if (*(char *)((long)pvVar7 + 0xc0) == '\0') {
    piVar6 = (int *)((long)pvVar7 + 0x78);
    local_c8 = "Unexpected STUN packet class.";
    local_c0 = 0x1d;
    if (*piVar6 != 1) {
      local_c0 = 0x17;
      local_c8 = "Unexpected STUN method.";
      if (*(int *)((long)pvVar7 + 0x7c) == 1) {
        local_c0 = 0x19;
        local_c8 = "Non-conforming user name.";
        uVar2 = FUN_00d4c524(param_2,piVar6);
        if ((uVar2 & 1) != 0) {
          local_c0 = CONCAT44(local_c0._4_4_,0x18);
          lVar5 = param_2 + 0x30;
          if (*piVar6 != 0) {
            lVar5 = *(long *)(param_2 + 0xd8) + 0xf0;
          }
          local_c8 = "MAC verification failed.";
          iVar1 = FUN_01167148(piVar6,*param_3 + 0xb0,lVar5);
          if (iVar1 == 0) {
            if (*piVar6 == 0) {
              local_100 = *param_3;
              *param_3 = 0;
                    /* try { // try from 00d4c1ac to 00d4c1bb has its CatchHandler @ 00d4c1c8 */
              FUN_00d4c674(param_1,param_2,&local_100);
              plVar4 = &local_100;
            }
            else {
              local_108 = *param_3;
              *param_3 = 0;
                    /* try { // try from 00d4c188 to 00d4c197 has its CatchHandler @ 00d4c1d4 */
              FUN_00d4d1b8(param_1,param_2,&local_108);
              plVar4 = &local_108;
            }
            FUN_00d4bd5c(plVar4);
            return;
          }
        }
      }
    }
    lVar5 = *param_1;
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_f8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1f050000002a,lVar5 + 0x10,0
                 ,uVar3);
    lVar5 = local_f8[0];
    if (local_f8[0] != 0) {
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d4bf10 to 00d4bfff has its CatchHandler @ 00d4c228 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar5 = lVar5 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar5,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x20;
      local_90 = "Rtp::Session::Ice::processPacket";
      local_a0 = local_60;
      FUN_0117d7a0(lVar5,&local_90,&local_a0);
      FUN_0117dc58(lVar5,&local_b0);
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar5 = local_f8[0] + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar5,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x1a;
      local_90 = "\nIgnoring received packet.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar5,&local_90,&local_a0);
      FUN_0117dc58(lVar5,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 6;
      local_50 = "Reason";
      uStack_58 = 3;
                    /* try { // try from 00d4c020 to 00d4c033 has its CatchHandler @ 00d4c210 */
      uVar3 = FUN_008bcf9c(local_f8,&local_50,&local_60,&local_c8);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = "Local Address";
      uStack_48 = 0xd;
                    /* try { // try from 00d4c058 to 00d4c063 has its CatchHandler @ 00d4c20c */
      uVar3 = FUN_00a00e08(uVar3,&local_50,&local_60,*param_3 + 8);
      local_60 = &DAT_0029b1fb;
      local_50 = "Remote Address";
      uStack_48 = 0xe;
      uStack_58 = 3;
                    /* try { // try from 00d4c08c to 00d4c097 has its CatchHandler @ 00d4c208 */
      uVar3 = FUN_00a00e08(uVar3,&local_50,&local_60,*param_3 + 0x40);
                    /* try { // try from 00d4c09c to 00d4c0a7 has its CatchHandler @ 00d4c204 */
      FUN_01168330(&local_70,piVar6);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0xf;
      local_50 = "Received Packet";
      uStack_58 = 3;
                    /* try { // try from 00d4c0c8 to 00d4c0db has its CatchHandler @ 00d4c1f4 */
      uVar3 = FUN_008ad3f0(uVar3,&local_50,&local_60,&local_70);
      local_80 = (char *)((long)&uStack_78 + 4);
      local_50 = *(char **)(*param_3 + 0xa0);
      uStack_48 = *(undefined4 *)(*param_3 + 0xa8);
      uStack_78 = 0;
                    /* try { // try from 00d4c100 to 00d4c10f has its CatchHandler @ 00d4c1e4 */
      FUN_0108dfb0(&local_80,&local_50,0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0xd;
      local_50 = "Received Data";
      uStack_58 = 3;
                    /* try { // try from 00d4c130 to 00d4c143 has its CatchHandler @ 00d4c1e0 */
      FUN_008ad3f0(uVar3,&local_50,&local_60,&local_80);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(local_f8);
  }
  else {
    *param_3 = 0;
                    /* try { // try from 00d4bdd0 to 00d4bddf has its CatchHandler @ 00d4c214 */
    local_b8 = pvVar7;
    FUN_00d4c23c(param_1,param_2,&local_b8);
    FUN_00d5533c(pvVar7);
    operator_delete(pvVar7);
  }
  return;
}

