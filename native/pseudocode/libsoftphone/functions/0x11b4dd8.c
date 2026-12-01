// rea decompile_all
// name: FUN_011b4dd8
// address: 0x11b4dd8
// body: available
// range: 0x11b4dd8-0x11b504b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b4dd8(long param_1,ulong param_2,ulong *param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  undefined4 *puVar4;
  size_t __n;
  ulong *puVar5;
  undefined8 uVar6;
  undefined1 auStack_98 [16];
  undefined8 local_88;
  undefined4 *puStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [8];
  undefined2 local_54;
  undefined4 *local_50;
  int local_48;
  undefined4 local_28;
  undefined1 local_24;
  
  local_54 = (undefined2)param_2;
  if (*(int *)(param_1 + 0xd0) != 2) {
    if (*(int *)(param_1 + 0xd0) == 1) {
      puStack_80 = (undefined4 *)0x0;
      local_78 = 0;
      iVar1 = *(int *)(param_1 + 0x100);
      local_88 = CONCAT35(local_88._5_3_,0x1500000000);
      if (*(long *)(param_1 + 0x130) == *(long *)(param_1 + 0x128)) {
        iVar1 = iVar1 + 1;
      }
      local_88 = CONCAT44(local_88._4_4_,iVar1);
                    /* try { // try from 011b4e3c to 011b4e47 has its CatchHandler @ 011b5068 */
      FUN_0119aefc(&local_54,&puStack_80);
      local_50 = &local_28;
      uVar6 = *(undefined8 *)(param_1 + 0x130);
      local_24 = 0;
      local_28 = 0;
      local_48 = 5;
                    /* try { // try from 011b4e64 to 011b4f0b has its CatchHandler @ 011b506c */
      FUN_01163e00(&puStack_80,0,0,&local_50);
      *(undefined1 *)puStack_80 = local_88._4_1_;
      local_48 = 2;
      local_50 = (undefined4 *)((long)puStack_80 + 1);
      local_28 = CONCAT22(local_28._2_2_,*(undefined2 *)(param_1 + 0xca));
      FUN_01199cf0(&local_28,*(undefined4 *)(param_1 + 0xc4),&local_50,0);
      local_48 = (int)local_78;
      local_50 = puStack_80;
      FUN_0104a664(&local_50,3,(int)local_78 + 0xfffbU & 0xffff,2);
      sVar3 = FUN_011bc438(uVar6,&puStack_80);
      if (sVar3 == -1) {
        FUN_00d90450(param_1 + 0x78,&puStack_80);
        FUN_0109f05c(param_1 + 0xa8);
      }
      uVar2 = local_78._4_4_;
      __n = (size_t)(int)local_78._4_4_;
      local_78 = (ulong)local_78._4_4_ << 0x20;
      if (uVar2 != 0) {
        memset(puStack_80,0,__n);
      }
      if (puStack_80 != (undefined4 *)0x0) {
        operator_delete__(puStack_80);
      }
      param_2 = (ulong)local_54._1_1_;
    }
    else {
      param_2 = param_2 >> 8;
    }
    puVar4 = (undefined4 *)FUN_0119aecc(param_2 & 0xff);
    FUN_0121c350(auStack_98,param_4,0,0x7fffffff);
    uStack_70 = param_3[1];
    local_78 = *param_3;
    local_68 = local_5c;
    local_60 = 0;
    local_5c[0] = 0;
    local_88 = param_2 & 0xff;
    puStack_80 = puVar4;
    FUN_0121c688(&local_68,auStack_98);
    iVar1 = *(int *)(param_1 + 0xf8);
    if (iVar1 == *(int *)(param_1 + 0xfc)) {
                    /* try { // try from 011b4fa4 to 011b4fb3 has its CatchHandler @ 011b504c */
      FUN_00d236cc(param_1 + 0xf0,(long)iVar1,0,&local_88);
    }
    else {
      puVar5 = (ulong *)(*(long *)(param_1 + 0xf0) + (long)iVar1 * 0x30);
      puVar5[1] = (ulong)puStack_80;
      *puVar5 = local_88;
      puVar5[3] = uStack_70;
      puVar5[2] = local_78;
      *(undefined4 *)(puVar5 + 5) = 0;
      *(undefined1 *)((long)puVar5 + 0x2c) = 0;
      puVar5[4] = (ulong)((long)puVar5 + 0x2c);
      FUN_0121c688(puVar5 + 4,&local_68);
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
    }
    FUN_0121c4d4(&local_68);
    FUN_0121c4d4(auStack_98);
    if (*(int *)(param_1 + 0xd0) != 2) {
      *(undefined4 *)(param_1 + 0xd0) = 2;
      FUN_0109f05c(param_1 + 0xd8);
      FUN_011b4bf4(param_1);
    }
  }
  return;
}

