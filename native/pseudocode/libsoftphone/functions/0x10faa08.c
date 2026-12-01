// rea decompile_all
// name: FUN_010faa08
// address: 0x10faa08
// body: available
// range: 0x10faa08-0x10fafbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010faa08(undefined4 *param_1,long param_2,ulong param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined6 uStack_6c;
  ulong local_60;
  int local_58;
  
  local_74 = 0;
  uStack_70 = 0;
  local_80._4_4_ = 0;
  uStack_78 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  local_80._0_4_ = 1;
                    /* try { // try from 010faa4c to 010faa57 has its CatchHandler @ 010fb020 */
  FUN_0104fb8c(&local_80,param_1);
  lVar5 = param_2 + 0x20;
  local_90 = &DAT_0028c612;
  local_88 = 2;
  lVar3 = FUN_008ad5b4(lVar5,&local_90);
  local_58 = (int)local_80 + -1;
  local_60 = (ulong)&local_80 | 4;
  uVar4 = FUN_0121b4a8(&local_60);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_74 = 0;
  uStack_70 = 0;
  local_80._4_4_ = 0;
  uStack_78 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  local_80._0_4_ = 1;
                    /* try { // try from 010faae8 to 010faaef has its CatchHandler @ 010fb01c */
  FUN_0104f834(&local_80,*param_1);
  local_98 = 9;
  local_a0 = "Component";
  lVar3 = FUN_008ad5b4(lVar5,&local_a0);
  local_58 = (int)local_80 + -1;
  local_60 = (ulong)&local_80 | 4;
  uVar4 = FUN_0121b4a8(&local_60);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_010f952c(&local_80,param_1 + 1);
  local_a8 = 4;
  local_b0 = &DAT_00291731;
                    /* try { // try from 010fab7c to 010fab93 has its CatchHandler @ 010fb048 */
  lVar3 = FUN_008ad5b4(lVar5,&local_b0);
  uVar4 = FUN_0121b69c(&local_80);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_80);
  local_74 = 0;
  uStack_70 = 0;
  local_80._4_4_ = 0;
  uStack_78 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  local_80._0_4_ = 1;
                    /* try { // try from 010fabec to 010fabf3 has its CatchHandler @ 010fb018 */
  FUN_0104f968(&local_80,param_1[2]);
  local_b8 = 8;
  local_c0 = "Priority";
  lVar3 = FUN_008ad5b4(lVar5,&local_c0);
  local_58 = (int)local_80 + -1;
  local_60 = (ulong)&local_80 | 4;
  uVar4 = FUN_0121b4a8(&local_60);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_c8 = 10;
  local_d0 = "Foundation";
  lVar3 = FUN_008ad5b4(lVar5,&local_d0);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
  }
  uStack_78 = param_1[6];
  local_80._0_4_ = (int)puVar1;
  local_80._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
  uVar4 = FUN_0121b4a8(&local_80);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_80 = &local_74;
  uStack_78 = 0;
  local_74 = 0;
                    /* try { // try from 010facec to 010facf3 has its CatchHandler @ 010fb014 */
  FUN_010a4efc(param_1 + 8,&local_80);
  local_d8 = 7;
  local_e0 = "Address";
                    /* try { // try from 010fad08 to 010fad1f has its CatchHandler @ 010fb044 */
  lVar3 = FUN_008ad5b4(lVar5,&local_e0);
  uVar4 = FUN_0121b69c(&local_80);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_80);
  local_80 = &local_74;
  uStack_78 = 0;
  local_74 = 0;
                    /* try { // try from 010fad68 to 010fad6f has its CatchHandler @ 010fb010 */
  FUN_010a4efc(param_1 + 0x16,&local_80);
  local_e8 = 0x11;
  local_f0 = "TurnServerAddress";
                    /* try { // try from 010fad84 to 010fad9b has its CatchHandler @ 010fb040 */
  lVar3 = FUN_008ad5b4(lVar5,&local_f0);
  uVar4 = FUN_0121b69c(&local_80);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_80);
  local_80 = &local_74;
  uStack_78 = 0;
  local_74 = 0;
                    /* try { // try from 010fade4 to 010fadeb has its CatchHandler @ 010fb00c */
  FUN_010a4efc(param_1 + 0x24,&local_80);
  local_f8 = 0xe;
  local_100 = "RelatedAddress";
                    /* try { // try from 010fae00 to 010fae17 has its CatchHandler @ 010fb03c */
  lVar3 = FUN_008ad5b4(lVar5,&local_100);
  uVar4 = FUN_0121b69c(&local_80);
  lVar8 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_80);
  local_74 = 0;
  uStack_70 = 0;
  local_80._4_4_ = 0;
  uStack_78 = 0;
  uStack_6e = 0;
  uStack_6c = 0;
  puVar1 = param_1;
  if (*(undefined4 **)(param_1 + 0x32) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x32);
  }
  local_80._0_4_ = 1;
                    /* try { // try from 010fae78 to 010fae7f has its CatchHandler @ 010faff8 */
  FUN_0104fb8c(&local_80,puVar1);
  local_108 = 6;
  local_110 = "BaseId";
  lVar5 = FUN_008ad5b4(lVar5,&local_110);
  local_58 = (int)local_80 + -1;
  local_60 = (ulong)&local_80 | 4;
  uVar4 = FUN_0121b4a8(&local_60);
  lVar3 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar10 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar2 == 1) {
      operator_delete__(pvVar10);
    }
  }
  if ((param_3 & 1) != 0) {
    lVar5 = *(long *)(param_1 + 0x32);
    if (lVar5 == 0) {
      puVar6 = (ulong *)FUN_0122b374(param_2 + 0x10,param_2);
      local_80._0_4_ = 0x2c4b67;
      local_80._4_4_ = 0;
      uStack_78 = 4;
      uVar7 = FUN_0121b4a8(&local_80);
      uVar9 = *puVar6;
      *puVar6 = uVar7;
      iVar2 = *(int *)(uVar9 - 4);
    }
    else {
      uStack_78 = 4;
      local_80._0_4_ = 0x2c4b67;
      local_80._4_4_ = 0;
      local_60 = FUN_0121b4a8(&local_80);
                    /* try { // try from 010faf1c to 010faf37 has its CatchHandler @ 010fafc0 */
      uVar4 = FUN_0122afdc(param_2 + 0x10,&local_60);
      FUN_010faa08(lVar5,uVar4,0);
      iVar2 = *(int *)(local_60 - 4);
      uVar9 = local_60;
    }
    if (iVar2 != 0) {
      iVar2 = FUN_013a0a00(0xffffffff,(void *)(uVar9 - 8));
      if (iVar2 == 1) {
        operator_delete__((void *)(uVar9 - 8));
      }
    }
  }
  return;
}

