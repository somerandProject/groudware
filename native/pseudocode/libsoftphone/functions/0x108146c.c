// rea decompile_all
// name: FUN_0108146c
// address: 0x108146c
// body: available
// range: 0x108146c-0x1081693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0108146c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  uint local_78;
  long local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 local_58;
  undefined1 *local_50;
  uint local_48;
  
  local_70 = (long)&uStack_68 + 4;
  local_80 = (undefined1 *)*param_2;
  local_78 = *(uint *)(param_2 + 1);
  local_60 = (void *)0x0;
  local_58 = 0;
  uStack_68 = 0;
                    /* try { // try from 010814a8 to 01081503 has its CatchHandler @ 01081694 */
  uVar5 = FUN_01081254(&local_70,&local_80);
  if (((((uVar5 & 1) == 0) &&
       (uVar5 = FUN_0108132c(&local_70,&local_80), uVar3 = local_78, puVar10 = local_80,
       (uVar5 & 1) == 0)) && (local_78 != 0)) && (uVar5 = FUN_012337dc(*local_80), (uVar5 & 1) != 0)
     ) {
    FUN_0121cf3c(&local_70,1);
    FUN_0121cec8(&local_70,0x2f,1);
    local_78 = uVar3 - 1;
    local_80 = puVar10 + 1;
  }
  if (local_78 != 0) {
    puVar10 = local_80;
    uVar3 = local_78;
    do {
      uVar5 = 0;
      do {
                    /* try { // try from 01081580 to 01081583 has its CatchHandler @ 010816ac */
        uVar6 = FUN_012337dc(puVar10[uVar5]);
        if ((uVar6 & 1) != 0) goto LAB_01081598;
        uVar5 = uVar5 + 1;
      } while (uVar3 != uVar5);
      uVar5 = (ulong)uVar3;
LAB_01081598:
      uVar11 = (uint)uVar5;
                    /* try { // try from 010815a0 to 010815ab has its CatchHandler @ 010816a8 */
      local_50 = puVar10;
      local_48 = uVar11;
      FUN_0121c414(auStack_90,&local_50);
      if ((int)local_58 == local_58._4_4_) {
                    /* try { // try from 010815bc to 010815cb has its CatchHandler @ 01081698 */
        FUN_00963500(&local_60,(long)(int)local_58,0,auStack_90);
      }
      else {
        puVar1 = (undefined8 *)((long)local_60 + (long)(int)local_58 * 0x10);
        *(undefined4 *)(puVar1 + 1) = 0;
        *(undefined1 *)((long)puVar1 + 0xc) = 0;
        *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
        FUN_0121c688(puVar1,auStack_90);
        local_58 = CONCAT44(local_58._4_4_,(int)local_58 + 1);
      }
      FUN_0121c4d4(auStack_90);
      if (uVar11 != uVar3) {
        uVar11 = uVar11 + 1;
      }
      uVar3 = uVar3 - uVar11;
      puVar10 = puVar10 + (int)uVar11;
    } while (uVar3 != 0);
  }
  FUN_0121c688(param_1,&local_70);
  pvVar7 = *(void **)(param_1 + 0x10);
  *(void **)(param_1 + 0x10) = local_60;
  iVar2 = *(int *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = local_58;
  iVar8 = *(int *)(param_1 + 0x1c);
  local_60 = pvVar7;
  local_58 = uVar4;
  if (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    local_58 = CONCAT44(*(int *)(param_1 + 0x1c),iVar2);
    FUN_0121c4d4((void *)((long)pvVar7 + (long)iVar2 * 0x10));
    uVar4 = local_58;
    for (; local_58._4_4_ = (int)((ulong)uVar4 >> 0x20), iVar2 != 0; iVar2 = iVar2 + -1) {
      local_58._0_4_ = (int)uVar4;
      lVar9 = (long)(int)local_58;
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar9 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar9 + -1) * 0x10));
      uVar4 = local_58;
    }
    iVar8 = local_58._4_4_;
    local_58 = uVar4;
  }
  if (iVar8 != 0) {
    memset(local_60,0,(long)(iVar8 << 4));
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  return 1;
}

