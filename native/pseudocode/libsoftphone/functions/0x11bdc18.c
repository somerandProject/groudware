// rea decompile_all
// name: FUN_011bdc18
// address: 0x11bdc18
// body: available
// range: 0x11bdc18-0x11bdf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011bdc18(long param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined1 auStack_110 [16];
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  local_50 = (char *)((long)&uStack_48 + 4);
  uStack_48 = 0;
  local_d0 = param_4;
  lStack_c8 = param_5;
  local_c0 = param_2;
  lStack_b8 = param_3;
                    /* try { // try from 011bdc4c to 011bdc77 has its CatchHandler @ 011bdf5c */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
               0x2010000003c,&local_50,0,uVar4);
  FUN_0121c4d4(&local_50);
  if (local_100 != 0) {
    local_50 = (char *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 011bdcb4 to 011bdd17 has its CatchHandler @ 011bdf70 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    lVar1 = local_100 + 0x40;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x2c;
    local_90 = "ali::protocol::tls::server2::set_state_error";
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
    uVar3 = *(uint *)(param_1 + 0xb4);
    if (uVar3 < 8) {
      local_70 = (&PTR_s_Not_Started_013f6df8)[(int)uVar3];
      uVar6 = *(undefined4 *)(&DAT_002d127c + (long)(int)uVar3 * 4);
    }
    else {
      uVar6 = 3;
      local_70 = &DAT_002873af;
    }
    _uStack_68 = CONCAT44(uStack_64,uVar6);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48._0_4_ = 5;
    local_50 = "State";
                    /* try { // try from 011bdd74 to 011bdd87 has its CatchHandler @ 011bdf58 */
    uVar4 = FUN_008bcf9c(&local_100,&local_50,&local_60,&local_70);
    local_60 = &DAT_0029b1fb;
    uStack_48._0_4_ = 8;
    local_50 = "Location";
    uStack_58 = 3;
                    /* try { // try from 011bdda8 to 011bddb7 has its CatchHandler @ 011bdf54 */
    uVar4 = FUN_00e88c70(uVar4,&local_50,&local_60,&local_d0);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48._0_4_ = 4;
    local_50 = "Code";
                    /* try { // try from 011bddd4 to 011bdde3 has its CatchHandler @ 011bdf50 */
    uVar4 = FUN_0118d680(uVar4,&local_50,&local_60,&local_c0);
    uStack_48 = CONCAT44(uStack_48._4_4_,4);
    local_60 = &DAT_0029b1fb;
    local_50 = "Note";
    uStack_58 = 3;
                    /* try { // try from 011bde00 to 011bde0f has its CatchHandler @ 011bdf4c */
    FUN_008ad3f0(uVar4,&local_50,&local_60,param_6);
  }
  FUN_0109275c(&local_100);
  lStack_f8 = lStack_b8;
  local_100 = local_c0;
  if (*(int *)(param_1 + 0xb4) != 7) {
    FUN_0121c350(auStack_110,param_6,0,0x7fffffff);
    local_e0 = local_d4;
    lStack_e8 = lStack_c8;
    local_f0 = local_d0;
    local_d8 = 0;
    local_d4[0] = 0;
    FUN_0121c688(&local_e0,auStack_110);
    iVar2 = *(int *)(param_1 + 0xd8);
    if (iVar2 == *(int *)(param_1 + 0xdc)) {
                    /* try { // try from 011bde7c to 011bde8b has its CatchHandler @ 011bdf38 */
      FUN_00d236cc(param_1 + 0xd0,(long)iVar2,0,&local_100);
    }
    else {
      plVar5 = (long *)(*(long *)(param_1 + 0xd0) + (long)iVar2 * 0x30);
      plVar5[1] = lStack_f8;
      *plVar5 = local_100;
      plVar5[3] = lStack_e8;
      plVar5[2] = local_f0;
      *(undefined4 *)(plVar5 + 5) = 0;
      *(undefined1 *)((long)plVar5 + 0x2c) = 0;
      plVar5[4] = (long)plVar5 + 0x2c;
      FUN_0121c688(plVar5 + 4,&local_e0);
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    }
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(auStack_110);
    if (*(uint *)(param_1 + 0xb4) != 7) {
      if ((*(uint *)(param_1 + 0xb4) & 0xfffffffe) == 2) {
        FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x1b8);
      }
      *(undefined4 *)(param_1 + 0xb4) = 7;
      FUN_0109f05c(param_1 + 0xb8);
      FUN_011be804(param_1);
    }
  }
  return;
}

