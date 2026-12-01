// rea decompile_all
// name: FUN_010e97e8
// address: 0x10e97e8
// body: available
// range: 0x10e97e8-0x10e9caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010e97e8(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  void *__s;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long local_170;
  undefined8 local_168;
  long lStack_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  long local_130;
  undefined8 local_128;
  long local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_170,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0x86200000030,
               param_1 + 2,0,uVar2);
  if (local_170 != 0) {
    local_78 = 0;
    uStack_70 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 010e9874 to 010e98d7 has its CatchHandler @ 010e9cb0 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar4 = local_170 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar4,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x28;
    local_c0 = "ali::network::http::basic_request::reset";
    local_d0 = local_88;
    FUN_0117d7a0(lVar4,&local_c0,&local_d0);
    FUN_0117dc58(lVar4,&local_e0);
  }
  FUN_0109275c(&local_170);
  if (*(int *)(param_1 + 0x35) != -1) {
    FUN_010aada0(*param_1);
    *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
  }
  FUN_010e9cc4(param_1 + 4,param_2);
  __s = (void *)param_1[0x36];
  iVar5 = *(int *)(param_1 + 0x37);
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  iVar1 = *(int *)((long)param_1 + 0x1bc);
  *(undefined4 *)((long)param_1 + 0x1bc) = 0;
  if (iVar5 != 0) {
    iVar5 = iVar5 + -1;
    FUN_0121c4d4((long)__s + (long)iVar5 * 0x30 + 0x20);
    if (iVar5 != 0) {
      lVar4 = (long)__s + (long)iVar5 * 0x30 + -0x10;
      do {
        FUN_0121c4d4(lVar4);
        iVar5 = iVar5 + -1;
        lVar4 = lVar4 + -0x30;
      } while (iVar5 != 0);
    }
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1 * 0x30);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  local_168 = (ulong)local_168._5_3_ << 0x28;
  local_158 = (ulong)local_158._5_3_ << 0x28;
  local_148 = (ulong)local_148._5_3_ << 0x28;
  local_138 = (ulong)local_138._5_3_ << 0x28;
  local_128 = (ulong)local_128._5_3_ << 0x28;
  local_118 = (ulong)local_118._5_3_ << 0x28;
  local_108 = (ulong)local_108._5_3_ << 0x28;
  local_f8 = (ulong)local_f8._5_3_ << 0x28;
  local_170 = (long)&local_168 + 4;
  lStack_160 = (long)&local_158 + 4;
  local_150 = (long)&local_148 + 4;
  local_140 = (long)&local_138 + 4;
  local_130 = (long)&local_128 + 4;
  local_120 = (long)&local_118 + 4;
  local_110 = (long)&local_108 + 4;
  local_100 = (long)&local_f8 + 4;
  FUN_0121c688(&local_170,param_1 + 0x38);
  FUN_0121c688(&lStack_160,param_1 + 0x3a);
  FUN_0121c688(&local_150,param_1 + 0x3c);
  FUN_0121c688(&local_140,param_1 + 0x3e);
  FUN_0121c688(&local_130,param_1 + 0x40);
  FUN_0121c688(&local_120,param_1 + 0x42);
  FUN_0121c688(&local_110,param_1 + 0x44);
  FUN_0121c688(&local_100,param_1 + 0x46);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&lStack_160);
  FUN_0121c4d4(&local_170);
  *(undefined4 *)(param_1 + 0x48) = 0;
  local_168 = 0;
  local_f8 = 0;
  local_158 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_108 = 0;
  local_170 = (long)&local_168 + 4;
  lStack_160 = (long)&local_158 + 4;
  local_150 = (long)&local_148 + 4;
  local_140 = (long)&local_138 + 4;
  local_130 = (long)&local_128 + 4;
  local_120 = (long)&local_118 + 4;
  local_110 = (long)&local_108 + 4;
  local_100 = (long)&local_f8 + 4;
  FUN_0121c688(&local_170,param_1 + 0x49);
  FUN_0121c688(&lStack_160,param_1 + 0x4b);
  FUN_0121c688(&local_150,param_1 + 0x4d);
  FUN_0121c688(&local_140,param_1 + 0x4f);
  FUN_0121c688(&local_130,param_1 + 0x51);
  FUN_0121c688(&local_120,param_1 + 0x53);
  FUN_0121c688(&local_110,param_1 + 0x55);
  FUN_0121c688(&local_100,param_1 + 0x57);
  FUN_009673c4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
  FUN_0121c4d4(&lStack_160);
  FUN_0121c4d4(&local_170);
  FUN_0117cfb4(&local_170);
  lVar4 = param_1[0x5b];
  lVar7 = param_1[0x5d];
  uVar6 = param_1[0x5c];
  param_1[0x5b] = local_170;
  uVar2 = param_1[0x5e];
  param_1[0x5d] = lStack_160;
  param_1[0x5c] = local_168;
  param_1[0x5e] = local_158;
  local_170 = lVar4;
  local_168 = uVar6;
  lStack_160 = lVar7;
  local_158 = uVar2;
  FUN_0117cfc0(&local_170);
  FUN_010f7720(param_1 + 0x5f);
  plVar3 = (long *)param_1[0x72];
  param_1[0x72] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  param_1[0x73] = 0;
  FUN_0109f158(param_1 + 0x74);
  FUN_0109f158(param_1 + 0x77);
  if (*(char *)(param_1 + 0x7f) != '\0') {
    *(undefined1 *)(param_1 + 0x7f) = 0;
    FUN_0109ef70(param_1 + 0x7d);
    plVar3 = (long *)param_1[0x7c];
    param_1[0x7c] = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  return param_1;
}

