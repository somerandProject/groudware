// rea decompile_all
// name: FUN_010eceac
// address: 0x10eceac
// body: available
// range: 0x10eceac-0x10ed1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010eceac(long param_1)

{
  long lVar1;
  undefined4 *puVar2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  int iVar9;
  undefined1 auStack_1d0 [16];
  undefined **local_1c0;
  long lStack_1b8;
  undefined1 *local_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined3 uStack_19c;
  undefined ***local_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  ulong local_f0;
  int local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 local_c8;
  int local_c0 [4];
  undefined2 local_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined2 local_a8;
  undefined2 uStack_a6;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_68 = *(int *)(param_1 + 0x4e8);
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4e0) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x4e0);
  }
  local_70 = (undefined4 *)&DAT_0027266e;
  if (local_68 == 0) {
    local_68 = 1;
  }
  else {
    local_70 = puVar2;
  }
  local_60 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4f0) != (undefined4 *)0x0) {
    local_60 = *(undefined4 **)(param_1 + 0x4f0);
  }
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_58 = *(undefined4 *)(param_1 + 0x4f8);
  local_d0 = (char *)((long)&local_c8 + 4);
  local_c0[2] = 0;
  local_b0 = 0;
  uStack_ae = 0;
  uStack_ac = 0;
  local_a8 = 0;
  uStack_a6 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_50 = 0;
  local_48 = 0;
  local_c8 = 0;
                    /* try { // try from 010ecf50 to 010ecf5b has its CatchHandler @ 010ed240 */
  FUN_012244b0(&local_d0,local_c0);
  plVar3 = *(long **)(param_1 + 0x5e0);
  lVar1 = param_1 + 0x510;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010ecf78 to 010ecf87 has its CatchHandler @ 010ed20c */
    (**(code **)(*plVar3 + 0x10))(plVar3,lVar1,param_1 + 0x480,&local_d0,param_1 + 0x520);
  }
  FUN_0121c4d4(&local_d0);
  local_c0[3] = 0;
  local_b0 = 0;
  local_e0 = "Content-Length";
  lVar7 = (long)*(int *)(param_1 + 0x528);
  if (*(long *)(param_1 + 0x530) != 0) {
    lVar7 = *(long *)(param_1 + 0x538);
  }
  local_d8 = 0xe;
  local_c0[1] = 0;
  local_c0[2] = 0;
  *(long *)(param_1 + 0x558) = lVar7;
  uStack_ae = 0;
  uStack_ac = 0;
  local_a8 = 0;
  local_c0[0] = 1;
                    /* try { // try from 010ecfdc to 010ecfe3 has its CatchHandler @ 010ed22c */
  FUN_0104fa58(local_c0);
  local_e8 = local_c0[0] + -1;
  local_f0 = (ulong)local_c0 | 4;
  FUN_009b3934(lVar1,&local_e0,&local_f0);
  lVar7 = *(long *)(param_1 + 0x558);
  if (lVar7 != 0) {
    if (*(char *)(param_1 + 0x30) != '\0') {
      local_100 = "Expect";
      local_f8 = 6;
      local_110 = "100-continue";
      local_108 = 0xc;
      FUN_009b3934(lVar1,&local_100,&local_110);
      lVar7 = *(long *)(param_1 + 0x558);
    }
    if (0xfff < lVar7) {
      lVar7 = 0x1000;
    }
    iVar9 = (int)lVar7;
    if (*(int *)(param_1 + 0x540) < iVar9) {
      if (iVar9 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = operator_new__((long)iVar9);
      }
      pvVar8 = *(void **)(param_1 + 0x550);
      *(int *)(param_1 + 0x540) = iVar9;
      *(undefined4 *)(param_1 + 0x548) = 0;
      *(undefined4 *)(param_1 + 0x544) = 0;
      *(void **)(param_1 + 0x550) = pvVar4;
      if (pvVar8 != (void *)0x0) {
        operator_delete__(pvVar8);
      }
    }
  }
  if ((*(uint *)(param_1 + 0x2a8) | 2) != 2) {
    *(undefined4 *)(param_1 + 0x468) = 0;
    FUN_010e97e8(param_1 + 0x68,param_1 + 0x88);
  }
  FUN_00cba754(auStack_190,param_1 + 0x490);
  uStack_19c = 0;
  uStack_1a0 = 0;
  local_1c0 = &PTR_LAB_013f3d58;
  local_198 = &local_1c0;
  local_1b0 = &LAB_010ed254;
  uStack_1a8 = 0;
                    /* try { // try from 010ed0f8 to 010ed10f has its CatchHandler @ 010ed210 */
  lStack_1b8 = param_1;
  uVar5 = FUN_010e5d38(param_1 + 0x68,param_1 + 0x480,auStack_190,lVar1,&local_1c0);
  if (local_198 != (undefined ***)0x0) {
                    /* try { // try from 010ed124 to 010ed12b has its CatchHandler @ 010ed208 */
    (*(code *)(*local_198)[3])(local_198,&local_1c0);
    local_198 = (undefined ***)0x0;
  }
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(auStack_170);
  FUN_0121c4d4(auStack_180);
  FUN_0121c4d4(auStack_190);
  if ((uVar5 & 1) == 0) {
    uVar6 = FUN_0107e9fc(3);
    local_d0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_c0[0] = 0x2804c7;
    local_c0[1] = 0;
    local_c8 = 0xc9800000030;
    local_c0[2] = 0x12;
    FUN_0121c414(auStack_1d0,local_c0);
                    /* try { // try from 010ed1bc to 010ed1d3 has its CatchHandler @ 010ed1fc */
    FUN_010ec610(param_1,3,uVar6,&local_d0,auStack_1d0);
    FUN_0121c4d4(auStack_1d0);
    FUN_0109f05c(param_1 + 0x588);
  }
  return;
}

