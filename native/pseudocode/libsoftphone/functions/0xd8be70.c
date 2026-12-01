// rea decompile_all
// name: FUN_00d8be70
// address: 0xd8be70
// body: available
// range: 0xd8be70-0xd8c247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d8be70(long param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  char *local_360;
  undefined4 local_358;
  char *local_350;
  undefined4 local_348;
  char *local_340;
  undefined4 local_338;
  char *local_330;
  undefined4 local_328;
  long local_320 [71];
  long *local_e8;
  undefined1 auStack_e0 [16];
  undefined4 *local_d0;
  undefined8 local_c8;
  undefined4 *local_c0;
  undefined8 local_b8;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_d0 = (undefined4 *)((long)&local_c8 + 4);
  local_c0 = (undefined4 *)((long)&local_b8 + 4);
  local_c8 = 0;
  local_b8 = 0;
  if ((param_2 != (long *)0x0) && ((int)param_2[1] != 0)) {
                    /* try { // try from 00d8bebc to 00d8bec3 has its CatchHandler @ 00d8c268 */
    uVar6 = FUN_01209964(param_1 + 0x2b0);
                    /* try { // try from 00d8bec8 to 00d8becf has its CatchHandler @ 00d8c260 */
    uVar7 = FUN_01209964(param_1 + 0x2b0);
    FUN_01083c88(local_320,uVar7);
    local_50 = *(char **)*param_2;
    uStack_48 = *(undefined4 *)((undefined8 *)*param_2 + 1);
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_50);
    (**(code **)(*local_e8 + 0x20))(auStack_e0);
                    /* try { // try from 00d8bf1c to 00d8bf27 has its CatchHandler @ 00d8c248 */
    FUN_012099a4(&local_d0,uVar6,auStack_e0);
    (**(code **)*local_e8)();
    if ((int)local_c8 != 0 || (int)local_b8 != 0) {
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x2b0) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0x2b0);
      }
      puVar2 = &DAT_002bc31a;
      if (local_d0 != (undefined4 *)0x0) {
        puVar2 = local_d0;
      }
      if (*(int *)(param_1 + 0x2b8) == (int)local_c8) {
        lVar10 = (long)(int)local_c8;
        do {
          if (lVar10 == 0) {
            bVar5 = *(int *)(param_1 + 0x2c8) == (int)local_b8;
            if ((bVar5) && ((int)local_b8 != 0)) {
              puVar1 = &DAT_002bc31a;
              if (local_c0 != (undefined4 *)0x0) {
                puVar1 = local_c0;
              }
              puVar2 = &DAT_002bc31a;
              if (*(undefined4 **)(param_1 + 0x2c0) != (undefined4 *)0x0) {
                puVar2 = *(undefined4 **)(param_1 + 0x2c0);
              }
              iVar8 = memcmp(puVar2,puVar1,(long)(int)local_b8);
              bVar5 = iVar8 == 0;
            }
            goto LAB_00d8bfd0;
          }
          bVar3 = *(byte *)((long)puVar1 + lVar10 + -1);
          bVar4 = *(byte *)((long)puVar2 + lVar10 + -1);
          lVar10 = lVar10 + -1;
          uVar11 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar11 = (uint)bVar3;
          }
          uVar12 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar12 = (uint)bVar4;
          }
        } while (uVar11 == uVar12);
      }
    }
  }
  bVar5 = false;
LAB_00d8bfd0:
                    /* try { // try from 00d8bfd0 to 00d8bffb has its CatchHandler @ 00d8c27c */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(local_320,"/builds/master/acrobits/siplib/src/Rtp_NetworkDtls.cpp",0x41c00000036,
               param_1 + 8,0,uVar9);
  if (local_320[0] != 0) {
    uVar11 = *(uint *)(param_1 + 0x40);
    if (uVar11 < 5) {
      local_70 = (&PTR_s_Inactive_013e6fc8)[(int)uVar11];
      uVar6 = *(undefined4 *)(&DAT_002d8c0c + (long)(int)uVar11 * 4);
    }
    else {
      uVar6 = 3;
      local_70 = &DAT_002873af;
    }
    _uStack_68 = CONCAT44(uStack_64,uVar6);
    uStack_58 = 3;
    local_50 = "State";
    uStack_48 = 5;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d8c068 to 00d8c107 has its CatchHandler @ 00d8c284 */
    FUN_008bcf9c(local_320,&local_50,&local_60,&local_70);
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar10 = local_320[0] + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar10,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x38;
    local_90 = "Rtp::Private::NetworkDtls::verifyTheirFingerprint (exit)";
    local_a0 = local_60;
    FUN_0117d7a0(lVar10,&local_90,&local_a0);
    FUN_0117dc58(lVar10,&local_b0);
    local_328 = 0x18;
    local_330 = "Their Fingerprint (DTLS)";
    local_340 = "%{}:%{}";
    local_338 = 7;
                    /* try { // try from 00d8c134 to 00d8c147 has its CatchHandler @ 00d8c278 */
    uVar9 = FUN_00ceb1a0(local_320,&local_330,&local_340,&local_d0,&local_c0);
    local_360 = "%{}:%{}";
    local_358 = 7;
    local_350 = "Their Fingerprint (SDP)";
    local_348 = 0x17;
                    /* try { // try from 00d8c16c to 00d8c177 has its CatchHandler @ 00d8c274 */
    uVar9 = FUN_00ceb1a0(uVar9,&local_350,&local_360,param_1 + 0x2b0,param_1 + 0x2c0);
    local_60 = &DAT_0029b1fb;
    local_70 = &DAT_00275f42;
    if (bVar5 == false) {
      local_70 = &DAT_0027c07d;
    }
    uVar6 = 2;
    if (bVar5 != false) {
      uVar6 = 3;
    }
    _uStack_68 = CONCAT44(uStack_64,uVar6);
    uStack_48 = 0x18;
    local_50 = "Their Fingerprints Match";
    uStack_58 = 3;
                    /* try { // try from 00d8c1c0 to 00d8c1cf has its CatchHandler @ 00d8c270 */
    FUN_008e22fc(uVar9,&local_50,&local_60,&local_70);
  }
  FUN_0109275c(local_320);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  return bVar5;
}

