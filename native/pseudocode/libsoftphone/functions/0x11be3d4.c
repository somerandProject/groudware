// rea decompile_all
// name: FUN_011be3d4
// address: 0x11be3d4
// body: available
// range: 0x11be3d4-0x11be73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011be3d4(long param_1,undefined2 param_2,ulong param_3,ulong param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined1 auStack_120 [16];
  char *local_110;
  undefined8 uStack_108;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  ulong local_b8;
  ulong uStack_b0;
  undefined2 local_a4;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_110 = (char *)((long)&uStack_108 + 4);
  uStack_108 = 0;
  local_b8 = param_3;
  uStack_b0 = param_4;
  local_a4 = param_2;
                    /* try { // try from 011be408 to 011be433 has its CatchHandler @ 011be768 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_e8,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
               0x2160000003c,&local_110,0,uVar3);
  FUN_0121c4d4(&local_110);
  if (local_e8 != 0) {
    local_110 = (char *)0x0;
    uStack_108 = uStack_108 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_54 = uStack_94;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 011be470 to 011be4d3 has its CatchHandler @ 011be77c */
    FUN_0117da1c(&local_110,&local_50,&local_a0,&local_60);
    lVar1 = local_e8 + 0x40;
    uStack_68 = uStack_108;
    local_70 = local_110;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x2c;
    local_80 = "ali::protocol::tls::server2::set_state_error";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
    uVar5 = *(uint *)(param_1 + 0xb4);
    if (uVar5 < 8) {
      local_70 = (&PTR_s_Not_Started_013f6df8)[(int)uVar5];
      uVar7 = *(undefined4 *)(&DAT_002d127c + (long)(int)uVar5 * 4);
    }
    else {
      uVar7 = 3;
      local_70 = &DAT_002873af;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar7);
    local_50 = "%{}";
    uStack_48 = 3;
    uStack_108._0_4_ = 5;
    local_110 = "State";
                    /* try { // try from 011be530 to 011be543 has its CatchHandler @ 011be764 */
    uVar3 = FUN_008bcf9c(&local_e8,&local_110,&local_50,&local_70);
    local_50 = "%{}";
    uStack_108 = CONCAT44(uStack_108._4_4_,8);
    local_110 = "Location";
    uStack_48 = 3;
                    /* try { // try from 011be564 to 011be573 has its CatchHandler @ 011be760 */
    uVar3 = FUN_00e88c70(uVar3,&local_110,&local_50,&local_b8);
                    /* try { // try from 011be580 to 011be587 has its CatchHandler @ 011be75c */
    FUN_01199f18(&local_110,(ulong)&local_a4 | 1);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 5;
    local_50 = "Alert";
    uStack_58 = 3;
                    /* try { // try from 011be5a8 to 011be5bb has its CatchHandler @ 011be758 */
    uVar3 = FUN_011985b8(uVar3,&local_50,&local_60,&local_110);
    local_60 = &DAT_0029b1fb;
    _uStack_58 = CONCAT44(uStack_54,3);
    uStack_48 = 4;
    local_50 = "Note";
                    /* try { // try from 011be5d8 to 011be5e7 has its CatchHandler @ 011be754 */
    FUN_008ad3f0(uVar3,&local_50,&local_60,param_5);
  }
  FUN_0109275c(&local_e8);
  if (*(int *)(param_1 + 0xb4) != 7) {
    uVar8 = (ulong)local_a4._1_1_;
    uVar4 = FUN_0119aecc(uVar8);
    FUN_0121c350(auStack_120,param_5,0,0x7fffffff);
    local_c8 = local_bc;
    uStack_d0 = uStack_b0;
    local_d8 = local_b8;
    local_c0 = 0;
    local_bc[0] = 0;
    local_e8 = uVar8;
    uStack_e0 = uVar4;
    FUN_0121c688(&local_c8,auStack_120);
    iVar2 = *(int *)(param_1 + 0xd8);
    if (iVar2 == *(int *)(param_1 + 0xdc)) {
                    /* try { // try from 011be660 to 011be66f has its CatchHandler @ 011be740 */
      FUN_00d236cc(param_1 + 0xd0,(long)iVar2,0,&local_e8);
    }
    else {
      puVar6 = (ulong *)(*(long *)(param_1 + 0xd0) + (long)iVar2 * 0x30);
      puVar6[1] = uStack_e0;
      *puVar6 = local_e8;
      puVar6[3] = uStack_d0;
      puVar6[2] = local_d8;
      *(undefined4 *)(puVar6 + 5) = 0;
      *(undefined1 *)((long)puVar6 + 0x2c) = 0;
      puVar6[4] = (ulong)((long)puVar6 + 0x2c);
      FUN_0121c688(puVar6 + 4,&local_c8);
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    }
    FUN_0121c4d4(&local_c8);
    FUN_0121c4d4(auStack_120);
    uVar5 = *(uint *)(param_1 + 0xb4);
    if (uVar5 - 2 < 4) {
      FUN_011bf57c(param_1,local_a4);
      uVar5 = *(uint *)(param_1 + 0xb4);
    }
    if (uVar5 != 7) {
      if ((uVar5 & 0xfffffffe) == 2) {
        FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x1b8);
      }
      *(undefined4 *)(param_1 + 0xb4) = 7;
      FUN_0109f05c(param_1 + 0xb8);
      FUN_011be804(param_1);
    }
  }
  return;
}

