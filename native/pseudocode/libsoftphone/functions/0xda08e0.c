// rea decompile_all
// name: FUN_00da08e0
// address: 0xda08e0
// body: available
// range: 0xda08e0-0xda0bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00da08e0(undefined4 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  void *__s;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined8 local_70;
  undefined1 local_68;
  
  uVar4 = param_1[2];
  uVar3 = 0x10;
  if (0xf < (int)uVar4) {
    uVar3 = uVar4;
  }
  *param_1 = 2;
  if ((int)uVar4 < 0x10) {
    pvVar5 = operator_new__((ulong)uVar3);
    __s = *(void **)(param_1 + 4);
    param_1[2] = uVar3;
    *(void **)(param_1 + 4) = pvVar5;
    if (uVar4 != 0) {
      memset(__s,0,(long)(int)uVar4);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  local_88 = *(undefined8 *)(param_1 + 4);
  local_80 = param_1[2];
  FUN_0120228c(&local_88);
  iVar2 = param_1[0x10];
  local_78 = (undefined4 *)0x0;
  local_70 = 0;
  if (iVar2 == param_1[0x11]) {
                    /* try { // try from 00da099c to 00da09ab has its CatchHandler @ 00da0bf8 */
    FUN_00da65fc(param_1 + 0xe,(long)iVar2,0,&local_78);
  }
  else {
    puVar7 = (undefined8 *)(*(long *)(param_1 + 0xe) + (long)iVar2 * 0x10);
    *puVar7 = 0;
    puVar7[1] = 0;
    *puVar7 = 0;
    local_78 = (undefined4 *)0x0;
    *(undefined4 *)(puVar7 + 1) = 0;
    uVar3 = *(uint *)((long)puVar7 + 0xc);
    *(undefined4 *)((long)puVar7 + 0xc) = 0;
    local_70 = (ulong)uVar3 << 0x20;
    param_1[0x10] = param_1[0x10] + 1;
  }
  FUN_00da6b08(&local_78,local_70 & 0xffffffff);
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ << 5);
  }
  if (local_78 != (undefined4 *)0x0) {
    operator_delete__(local_78);
  }
  iVar2 = *(int *)(param_2 + 1);
  uVar8 = *(undefined8 *)(param_1 + 0xe);
  if (iVar2 != 0) {
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*param_2;
    }
    uVar6 = FUN_00da6e24(uVar8,&DAT_013f2098);
    local_70 = CONCAT44(local_70._4_4_,iVar2);
    local_78 = puVar1;
    FUN_00da6d28(uVar8,uVar6,&local_78);
  }
  iVar2 = *(int *)(param_2 + 3);
  if (iVar2 != 0) {
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_2[2];
    }
    uVar6 = FUN_00da6e24(uVar8,&DAT_013f20e0);
    local_70 = CONCAT44(local_70._4_4_,iVar2);
    local_78 = puVar1;
    FUN_00da6d28(uVar8,uVar6,&local_78);
  }
  iVar2 = *(int *)(param_2 + 5);
  if (iVar2 != 0) {
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)param_2[4];
    }
    uVar6 = FUN_00da6e24(uVar8,&DAT_013f20b0);
    local_70 = CONCAT44(local_70._4_4_,iVar2);
    local_78 = puVar1;
    FUN_00da6d28(uVar8,uVar6,&local_78);
  }
  local_78 = *(undefined4 **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0x12) = param_3;
  *(short *)(param_1 + 0x15) = (short)((ulong)param_4 >> 0x20);
  param_1[0x14] = (int)param_4;
  *(undefined8 *)((long)param_1 + 0x56) = param_5;
  *(int *)((long)param_1 + 0x5e) = (int)param_6;
  *(short *)((long)param_1 + 0x62) = (short)((ulong)param_6 >> 0x20);
  local_70 = CONCAT44(local_70._4_4_,param_1[0x10]);
  FUN_00da7a08(param_1 + 0x1a,&local_78);
  *(undefined1 *)(param_1 + 0x5f) = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x60] = 0xffffffff;
  if (*(char *)((long)param_1 + 0x18b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x18b) = 0;
  }
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  if (*(char *)((long)param_1 + 0x13b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13b) = 0;
  }
  puVar7 = (undefined8 *)((long)param_1 + 0x1d3U & 0xfffffffffffffff8);
  param_1[0x4c] = 0xa0000000;
  if (*(char *)((long)param_1 + 0x1eb) == '\0') {
    local_78 = (undefined4 *)*puVar7;
    *puVar7 = 0;
    local_70 = puVar7[1];
    *(undefined4 *)(puVar7 + 1) = 0;
    local_68 = *(undefined1 *)(puVar7 + 2);
    *(undefined1 *)(puVar7 + 2) = 0;
    *(undefined4 *)((long)puVar7 + 0xc) = 0;
    FUN_00da8c34(&local_78);
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    *(undefined1 *)((long)param_1 + 0x1eb) = 0;
  }
  uVar8 = FUN_00da85ac(puVar7,&DAT_013f2208,1);
  FUN_00da85ac(uVar8,&DAT_013f21d8,1);
  return;
}

