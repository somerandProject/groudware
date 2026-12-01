// rea decompile_all
// name: FUN_01183d84
// address: 0x1183d84
// body: available
// range: 0x1183d84-0x1183f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01183d84(long param_1,ulong param_2,ulong param_3,ulong param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  size_t __n;
  ulong *puVar5;
  ulong uVar6;
  undefined1 auStack_88 [16];
  undefined8 local_78;
  void *pvStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [8];
  undefined2 local_44 [2];
  
  local_44[0] = (undefined2)param_2;
  if ((*(int *)(param_1 + 0x598) == 1) && (*(int *)(param_1 + 0xc4) - 2U < 4)) {
    if ((param_2 & 0xffff) != 1) {
      uVar6 = param_2 >> 8 & 0xff;
      pvVar4 = (void *)FUN_0119aecc(uVar6);
      FUN_0121c350(auStack_88,param_5,0,0x7fffffff);
      local_58 = local_4c;
      local_50 = 0;
      local_4c[0] = 0;
      local_78 = uVar6;
      pvStack_70 = pvVar4;
      local_68 = param_3;
      uStack_60 = param_4;
      FUN_0121c688(&local_58,auStack_88);
      iVar1 = *(int *)(param_1 + 0xe8);
      if (iVar1 == *(int *)(param_1 + 0xec)) {
                    /* try { // try from 01183e3c to 01183e4b has its CatchHandler @ 01183f30 */
        FUN_00d236cc(param_1 + 0xe0,(long)iVar1,0,&local_78);
      }
      else {
        puVar5 = (ulong *)(*(long *)(param_1 + 0xe0) + (long)iVar1 * 0x30);
        puVar5[1] = (ulong)pvStack_70;
        *puVar5 = local_78;
        puVar5[3] = uStack_60;
        puVar5[2] = local_68;
        *(undefined4 *)(puVar5 + 5) = 0;
        *(undefined1 *)((long)puVar5 + 0x2c) = 0;
        puVar5[4] = (ulong)((long)puVar5 + 0x2c);
        FUN_0121c688(puVar5 + 4,&local_58);
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
      }
      FUN_0121c4d4(&local_58);
      FUN_0121c4d4(auStack_88);
    }
    FUN_01182aa0(param_1,6);
    uVar3 = FUN_011b4b94(param_1 + 0x4c8);
    pvStack_70 = (void *)0x0;
    local_68 = 0;
    local_78._0_5_ = CONCAT14(0x15,uVar3);
                    /* try { // try from 01183ed8 to 01183ef3 has its CatchHandler @ 01183f4c */
    FUN_0119aefc(local_44,&pvStack_70);
    FUN_0118cddc(param_1 + 0x4e0,&local_78);
    FUN_0109f05c(param_1 + 0x510);
    uVar2 = local_68._4_4_;
    __n = (size_t)(int)local_68._4_4_;
    local_68 = (ulong)local_68._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(pvStack_70,0,__n);
    }
    if (pvStack_70 != (void *)0x0) {
      operator_delete__(pvStack_70);
    }
  }
  return;
}

