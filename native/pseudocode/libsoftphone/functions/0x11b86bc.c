// rea decompile_all
// name: FUN_011b86bc
// address: 0x11b86bc
// body: available
// range: 0x11b86bc-0x11b88c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b86bc(long param_1,ulong param_2,ulong *param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  undefined8 uVar4;
  void *pvVar5;
  size_t __n;
  ulong *puVar6;
  undefined8 uVar7;
  undefined1 auStack_88 [16];
  undefined8 local_78;
  void *pvStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [8];
  undefined2 local_44;
  undefined8 local_28;
  
  local_44 = (undefined2)param_2;
  if (*(int *)(param_1 + 0xc0) != 2) {
    param_2 = param_2 >> 8;
    if ((*(int *)(param_1 + 0xc0) == 1) && (*(char *)(*(long *)(param_1 + 0xa8) + 0x48) == '\0')) {
      pvStack_70 = (void *)0x0;
      local_68 = 0;
      iVar1 = *(int *)(param_1 + 0xf0);
      local_78 = CONCAT35(local_78._5_3_,0x1500000000);
      if (*(long *)(param_1 + 0x120) == *(long *)(param_1 + 0x118)) {
        iVar1 = iVar1 + 1;
      }
      local_78 = CONCAT44(local_78._4_4_,iVar1);
                    /* try { // try from 011b8730 to 011b873b has its CatchHandler @ 011b88c4 */
      FUN_0119aefc(&local_44,&pvStack_70);
      uVar7 = *(undefined8 *)(param_1 + 0x120);
                    /* try { // try from 011b8740 to 011b878b has its CatchHandler @ 011b88e4 */
      local_28 = FUN_011b5fd0(&local_78);
      uVar4 = FUN_011b6024(&local_28,local_78._4_1_);
      FUN_011b6034(uVar4,*(undefined4 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xba));
      FUN_011b608c();
      sVar3 = FUN_011bc438(uVar7,&pvStack_70);
      if (sVar3 == -1) {
        FUN_00d90450(*(undefined8 *)(param_1 + 0xa8),&pvStack_70);
      }
      uVar2 = local_68._4_4_;
      __n = (size_t)(int)local_68._4_4_;
      local_68 = (ulong)local_68._4_4_ << 0x20;
      if (uVar2 != 0) {
        memset(pvStack_70,0,__n);
      }
      if (pvStack_70 != (void *)0x0) {
        operator_delete__(pvStack_70);
      }
      param_2 = (ulong)local_44._1_1_;
    }
    pvVar5 = (void *)FUN_0119aecc(param_2 & 0xff);
    FUN_0121c350(auStack_88,param_4,0,0x7fffffff);
    uStack_60 = param_3[1];
    local_68 = *param_3;
    local_58 = local_4c;
    local_50 = 0;
    local_4c[0] = 0;
    local_78 = param_2 & 0xff;
    pvStack_70 = pvVar5;
    FUN_0121c688(&local_58,auStack_88);
    iVar1 = *(int *)(param_1 + 0xe8);
    if (iVar1 == *(int *)(param_1 + 0xec)) {
                    /* try { // try from 011b881c to 011b882b has its CatchHandler @ 011b88c8 */
      FUN_00d236cc(param_1 + 0xe0,(long)iVar1,0,&local_78);
    }
    else {
      puVar6 = (ulong *)(*(long *)(param_1 + 0xe0) + (long)iVar1 * 0x30);
      puVar6[1] = (ulong)pvStack_70;
      *puVar6 = local_78;
      puVar6[3] = uStack_60;
      puVar6[2] = local_68;
      *(undefined4 *)(puVar6 + 5) = 0;
      *(undefined1 *)((long)puVar6 + 0x2c) = 0;
      puVar6[4] = (ulong)((long)puVar6 + 0x2c);
      FUN_0121c688(puVar6 + 4,&local_58);
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    }
    FUN_0121c4d4(&local_58);
    FUN_0121c4d4(auStack_88);
    if (*(int *)(param_1 + 0xc0) != 2) {
      *(undefined4 *)(param_1 + 0xc0) = 2;
      FUN_0109f05c(param_1 + 200);
      FUN_011b8460(param_1);
    }
  }
  return;
}

