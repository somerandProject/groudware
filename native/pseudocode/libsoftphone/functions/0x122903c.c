// rea decompile_all
// name: FUN_0122903c
// address: 0x122903c
// body: available
// range: 0x122903c-0x122929b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0122903c(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined1 *puVar8;
  undefined1 *local_1108;
  undefined4 local_1100;
  undefined1 local_10f8 [4096];
  undefined1 auStack_f8 [8];
  uint local_f0;
  void *local_e8;
  undefined4 local_e0;
  int local_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [24];
  undefined **local_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  void *pvStack_80;
  undefined8 local_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  puStack_70 = (undefined1 *)((long)&uStack_68 + 4);
  local_78 = 0;
  uStack_90 = 0;
  local_98 = (undefined8 *)0x0;
  pvStack_80 = (void *)0x0;
  local_88 = 0;
  uStack_68 = 0;
  local_a0 = &PTR_FUN_013f7540;
                    /* try { // try from 01229090 to 0122909f has its CatchHandler @ 0122929c */
  FUN_01226c28(auStack_f8,&local_a0);
  do {
    local_1100 = 0x1000;
                    /* try { // try from 012290c0 to 012290cb has its CatchHandler @ 012292a8 */
    local_1108 = local_10f8;
    uVar4 = (**(code **)(*param_2 + 0x18))(param_2,&local_1108);
    if ((int)uVar4 < 1) {
      if (local_98 == (undefined8 *)0x0) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
        uVar6 = *param_1;
        uVar4 = 1;
        *param_1 = *local_98;
        *local_98 = uVar6;
        uVar6 = param_1[1];
        param_1[1] = local_98[1];
        local_98[1] = uVar6;
        uVar6 = param_1[2];
        param_1[2] = local_98[2];
        local_98[2] = uVar6;
        uVar1 = *(undefined4 *)(param_1 + 3);
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(local_98 + 3);
        *(undefined4 *)(local_98 + 3) = uVar1;
        uVar1 = *(undefined4 *)((long)param_1 + 0x1c);
        *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)local_98 + 0x1c);
        *(undefined4 *)((long)local_98 + 0x1c) = uVar1;
        uVar6 = param_1[4];
        param_1[4] = local_98[4];
        local_98[4] = uVar6;
        uVar1 = *(undefined4 *)(param_1 + 5);
        *(undefined4 *)(param_1 + 5) = *(undefined4 *)(local_98 + 5);
        *(undefined4 *)(local_98 + 5) = uVar1;
        uVar1 = *(undefined4 *)((long)param_1 + 0x2c);
        *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)local_98 + 0x2c);
        *(undefined4 *)((long)local_98 + 0x2c) = uVar1;
      }
LAB_0122911c:
      FUN_0121c4d4(auStack_b8);
      FUN_0121c4d4(auStack_c8);
      FUN_0121c4d4(auStack_d8);
      local_e0 = 0;
      if (local_dc != 0) {
        memset(local_e8,0,(long)local_dc << 2);
      }
      if (local_e8 != (void *)0x0) {
        operator_delete__(local_e8);
      }
      local_a0 = &PTR_FUN_013f7540;
      FUN_0121c4d4(&puStack_70);
      uVar3 = local_78._4_4_;
      lVar5 = (long)(int)local_78._4_4_;
      local_78 = (ulong)local_78._4_4_ << 0x20;
      if (uVar3 != 0) {
        memset(pvStack_80,0,lVar5 << 2);
      }
      if (pvStack_80 != (void *)0x0) {
        operator_delete__(pvStack_80);
      }
      pvStack_80 = (void *)0xffffffffffffffff;
      local_78 = 0x3fffffff7fffffff;
      FUN_00cba970(&uStack_90);
      puVar2 = local_98;
      if (local_98 != (undefined8 *)0x0) {
        FUN_0122c6f4(local_98);
        operator_delete(puVar2);
      }
      if (bVar7) {
        uVar4 = 0;
      }
      return uVar4 & 1;
    }
    if (local_f0 == 0) {
LAB_01229114:
      bVar7 = false;
      uVar4 = 0;
      goto LAB_0122911c;
    }
    puVar8 = local_10f8;
    while ((local_f0 != 0x28 && (0 < (int)uVar4))) {
                    /* try { // try from 01229104 to 01229107 has its CatchHandler @ 012292ac */
      (*(code *)(&PTR_LAB_013f7250)[(ulong)local_f0 * 2])
                (auStack_f8 + (*(long *)(&DAT_013f7258 + (ulong)local_f0 * 0x10) >> 1),*puVar8);
      puVar8 = puVar8 + 1;
      uVar4 = uVar4 - 1;
      if (local_f0 == 0) goto LAB_01229114;
    }
  } while( true );
}

