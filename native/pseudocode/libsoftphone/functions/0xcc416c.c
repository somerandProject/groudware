// rea decompile_all
// name: FUN_00cc416c
// address: 0xcc416c
// body: available
// range: 0xcc416c-0xcc43ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc416c(long *param_1,long *param_2)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long local_110;
  int local_108;
  undefined1 *local_100;
  undefined8 local_f8;
  undefined1 *puStack_f0;
  undefined8 local_e8;
  undefined1 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  void *local_78;
  undefined8 local_70;
  
  uVar1 = *(uint *)(param_2 + 1);
  local_78 = (void *)0x0;
  local_70 = 0;
  if (uVar1 != 0) {
    lVar4 = *param_2;
    do {
      uVar7 = 0;
      do {
        if (*(char *)(lVar4 + uVar7) == ' ') goto LAB_00cc4224;
        uVar7 = uVar7 + 1;
      } while (uVar1 != uVar7);
      uVar7 = (ulong)uVar1;
LAB_00cc4224:
      uStack_d0 = 0;
      uStack_d8 = 0;
      local_f8 = 0;
      local_e8 = 0;
      uStack_a0 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      uStack_c0 = 0;
      local_c8 = 0;
      uStack_b0 = 0;
      local_100 = (undefined1 *)((long)&local_f8 + 4);
      puStack_f0 = (undefined1 *)((long)&local_e8 + 4);
      puStack_e0 = (undefined1 *)((long)&uStack_d8 + 4);
      local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
      local_a8 = (undefined1 *)((long)&uStack_a0 + 4);
      local_98 = (undefined1 *)((long)&uStack_90 + 4);
      if ((int)local_70 == local_70._4_4_) {
                    /* try { // try from 00cc4294 to 00cc42b3 has its CatchHandler @ 00cc43f8 */
        FUN_00cd3448(&local_78,local_70 & 0xffffffff,0,&local_100);
      }
      else {
        FUN_00cd3324(&local_78,&local_100);
      }
      FUN_00cd09cc(&local_88);
      FUN_0121c4d4(&local_98);
      FUN_0121c4d4(&local_a8);
      FUN_0121c4d4(&local_b8);
      FUN_0121c4d4(&puStack_e0);
      FUN_0121c4d4(&puStack_f0);
      FUN_0121c4d4(&local_100);
      iVar6 = (int)uVar7;
                    /* try { // try from 00cc430c to 00cc4313 has its CatchHandler @ 00cc43f0 */
      local_110 = lVar4;
      local_108 = iVar6;
      uVar7 = FUN_00cc3428((long)local_78 + (long)(int)local_70 * 0x88 + -0x88,&local_110);
      if ((uVar7 & 1) == 0) {
        uVar5 = 0;
        uVar7 = local_70 & 0xffffffff;
        goto LAB_00cc439c;
      }
      uVar1 = uVar1 - iVar6;
      if (uVar1 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        do {
          uVar3 = (uint)*(byte *)(lVar4 + iVar6 + uVar7);
          if ((uVar3 != 0x20 && 3 < uVar3 - 9) && (uVar3 == 0x20 || uVar3 - 9 != 4))
          goto LAB_00cc41f4;
          uVar7 = uVar7 + 1;
        } while (uVar1 != uVar7);
        uVar7 = (ulong)uVar1;
      }
LAB_00cc41f4:
      lVar4 = lVar4 + iVar6 + (long)(int)uVar7;
      uVar1 = uVar1 - (int)uVar7;
    } while (uVar1 != 0);
    if ((int)local_70 != 0) {
      uVar5 = 1;
      pvVar2 = (void *)*param_1;
      *param_1 = (long)local_78;
      uVar8 = param_1[1];
      uVar7 = uVar8 & 0xffffffff;
      *(int *)(param_1 + 1) = (int)local_70;
      *(int *)((long)param_1 + 0xc) = local_70._4_4_;
      local_78 = pvVar2;
      local_70 = uVar8;
      goto LAB_00cc439c;
    }
  }
  uVar7 = 0;
  uVar5 = 0;
LAB_00cc439c:
  FUN_00cd0b4c(&local_78,uVar7);
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x88);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  return uVar5;
}

