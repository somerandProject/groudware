// rea decompile_all
// name: FUN_010ec610
// address: 0x10ec610
// body: available
// range: 0x10ec610-0x10ec98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ec610(long param_1,char *param_2,ulong param_3,undefined8 *param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long local_160 [6];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined *local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined *local_110;
  undefined8 uStack_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  ulong uStack_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  ulong uStack_c8;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(int *)(param_1 + 0x46c) != 3) {
    local_130 = local_124;
    local_128 = 0;
    local_124[0] = 0;
    FUN_0121c688(&local_130,param_5);
    uStack_b8 = param_4[1];
    local_c0 = (undefined4 *)*param_4;
    local_b0 = (undefined4 *)local_a4;
    local_a8 = 0;
    local_a4[0] = 0;
    local_d0 = param_2;
    uStack_c8 = param_3;
    FUN_0121c688(&local_b0,&local_130);
    iVar3 = *(int *)(param_1 + 0x478);
    if (iVar3 == *(int *)(param_1 + 0x47c)) {
                    /* try { // try from 010ec6a8 to 010ec6bb has its CatchHandler @ 010ec990 */
      FUN_00d236cc(param_1 + 0x470,(long)iVar3,0,&local_d0);
    }
    else {
      puVar6 = (undefined8 *)(*(long *)(param_1 + 0x470) + (long)iVar3 * 0x30);
      puVar6[1] = uStack_c8;
      *puVar6 = local_d0;
      puVar6[3] = uStack_b8;
      puVar6[2] = local_c0;
      *(undefined4 *)(puVar6 + 5) = 0;
      *(undefined1 *)((long)puVar6 + 0x2c) = 0;
      puVar6[4] = (undefined1 *)((long)puVar6 + 0x2c);
      FUN_0121c688(puVar6 + 4,&local_b0);
      *(int *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + 1;
    }
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_130);
    uVar5 = *param_4;
    uVar2 = param_4[1];
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(local_160,uVar5,uVar2,param_1 + 0x78,0,uVar4);
    if (local_160[0] != 0) {
      local_d0 = (char *)0x0;
      uStack_c8 = uStack_c8 & 0xffffffff00000000;
      uStack_118 = 3;
      local_120 = &DAT_0029b1fb;
      uStack_d8 = CONCAT44(uStack_114,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_e0 = &DAT_0029b1fb;
                    /* try { // try from 010ec774 to 010ec7d7 has its CatchHandler @ 010ec9c8 */
      FUN_0117da1c(&local_d0,&local_50,&local_120,&local_e0);
      lVar1 = local_160[0] + 0x40;
      uStack_e8 = uStack_c8;
      local_f0 = local_d0;
      FUN_0117db64(lVar1,&local_f0);
      uStack_108 = CONCAT44(uStack_44,uStack_48);
      local_f8 = 0x2b;
      local_100 = "ali::network::http::client::set_state_error";
      local_110 = local_50;
      FUN_0117d7a0(lVar1,&local_100,&local_110);
      FUN_0117dc58(lVar1,&local_120);
      local_d0 = "";
      if (*(char **)(param_1 + 0x490) != (char *)0x0) {
        local_d0 = *(char **)(param_1 + 0x490);
      }
      local_c0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x4a0) != (undefined4 *)0x0) {
        local_c0 = *(undefined4 **)(param_1 + 0x4a0);
      }
      uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(param_1 + 0x4a8));
      local_a8 = *(undefined4 *)(param_1 + 0x4b8);
      local_b0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x4b0) != (undefined4 *)0x0) {
        local_b0 = *(undefined4 **)(param_1 + 0x4b0);
      }
      local_98 = *(undefined4 *)(param_1 + 0x4c8);
      local_a0 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x4c0) != (undefined4 *)0x0) {
        local_a0 = *(undefined4 **)(param_1 + 0x4c0);
      }
      local_88 = *(undefined4 *)(param_1 + 0x4d8);
      local_90 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x4d0) != (undefined4 *)0x0) {
        local_90 = *(undefined4 **)(param_1 + 0x4d0);
      }
      local_78 = *(undefined4 *)(param_1 + 0x4e8);
      local_80 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x4e0) != (undefined4 *)0x0) {
        local_80 = *(undefined4 **)(param_1 + 0x4e0);
      }
      local_68 = *(undefined4 *)(param_1 + 0x4f8);
      local_70 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x4f0) != (undefined4 *)0x0) {
        local_70 = *(undefined4 **)(param_1 + 0x4f0);
      }
      local_58 = *(undefined4 *)(param_1 + 0x508);
      local_60 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x500) != (undefined4 *)0x0) {
        local_60 = *(undefined4 **)(param_1 + 0x500);
      }
      local_e0 = (undefined *)((long)&uStack_d8 + 4);
      uStack_d8 = 0;
                    /* try { // try from 010ec8ac to 010ec8b7 has its CatchHandler @ 010ec9b8 */
      uStack_c8._0_4_ = *(undefined4 *)(param_1 + 0x498);
      FUN_0122462c(&local_e0,&local_d0);
      local_50 = &DAT_0029b1fb;
      uStack_c8._0_4_ = 3;
      local_d0 = "Uri";
      uStack_48 = 3;
                    /* try { // try from 010ec8d4 to 010ec8e7 has its CatchHandler @ 010ec9b4 */
      uVar5 = FUN_008ad3f0(local_160,&local_d0,&local_50,&local_e0);
      local_50 = &DAT_0029b1fb;
      uStack_c8._0_4_ = 6;
      local_d0 = "Method";
      uStack_48 = 3;
                    /* try { // try from 010ec908 to 010ec913 has its CatchHandler @ 010ec9b0 */
      uVar5 = FUN_008ad3f0(uVar5,&local_d0,&local_50,param_1 + 0x480);
      local_50 = &DAT_0029b1fb;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,5);
      local_d0 = "Error";
      uStack_48 = 3;
                    /* try { // try from 010ec934 to 010ec943 has its CatchHandler @ 010ec9ac */
      FUN_00cb9ce0(uVar5,&local_d0,&local_50,param_1 + 0x470);
      FUN_0121c4d4(&local_e0);
    }
    FUN_0109275c(local_160);
    if (*(int *)(param_1 + 0x46c) != 3) {
      FUN_010ec54c(param_1);
      *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_1 + 0x46c);
      *(undefined4 *)(param_1 + 0x46c) = 3;
    }
  }
  return;
}

