// rea decompile_all
// name: FUN_010fb200
// address: 0x10fb200
// body: available
// range: 0x10fb200-0x10fb407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010fb200(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 local_a0 [2];
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  if ((int)param_1[1] != 0) {
    uVar7 = (long)(int)param_1[1] - 1;
    lVar8 = *param_1 + uVar7 * 0x40;
    uVar6 = (uint)uVar7;
    *(uint *)(param_1 + 1) = uVar6;
    FUN_0121c4d4(lVar8 + 0x30);
    FUN_0121c4d4(lVar8 + 8);
    while (uVar6 != 0) {
      lVar4 = (long)(int)param_1[1] + -1;
      lVar8 = *param_1 + lVar4 * 0x40;
      *(int *)(param_1 + 1) = (int)lVar4;
      FUN_0121c4d4(lVar8 + 0x30);
      FUN_0121c4d4(lVar8 + 8);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
    }
  }
  if ((int)param_2[1] != 0) {
    lVar8 = 0;
    uVar7 = 0;
    do {
      local_a0[0] = 1;
      local_88 = 0;
      uStack_74 = 0;
      uStack_68 = 0;
      uStack_7c = 0;
      uStack_7a = 0;
      uStack_78 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_90 = 0;
      iVar2 = (int)param_1[1];
      local_98 = (undefined1 *)((long)&uStack_90 + 4);
      local_70 = (undefined1 *)((long)&uStack_68 + 4);
      if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 010fb314 to 010fb323 has its CatchHandler @ 010fb408 */
        FUN_010fe898(param_1,(long)iVar2,0,local_a0);
      }
      else {
        puVar1 = (undefined4 *)(*param_1 + (long)iVar2 * 0x40);
        *puVar1 = 1;
        *(undefined1 *)(puVar1 + 5) = 0;
        *(undefined4 **)(puVar1 + 2) = puVar1 + 5;
        puVar1[4] = 0;
        FUN_0121c688(puVar1 + 2,&local_98);
        *(undefined1 *)(puVar1 + 0xf) = 0;
        *(undefined4 **)(puVar1 + 0xc) = puVar1 + 0xf;
        *(ulong *)((long)puVar1 + 0x26) = CONCAT26(uStack_74,CONCAT42(uStack_78,uStack_7a));
        *(ulong *)(puVar1 + 8) = CONCAT26(uStack_7a,CONCAT24(uStack_7c,uStack_80));
        *(ulong *)(puVar1 + 6) = CONCAT44(uStack_84,local_88);
        puVar1[0xe] = 0;
        FUN_0121c688(puVar1 + 0xc,&local_70);
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(&local_98);
      uVar3 = FUN_010fb05c(*param_1 + (long)(int)param_1[1] * 0x40 + -0x40,*param_2 + lVar8);
      if ((uVar3 & 1) == 0) {
        lVar5 = (long)(int)param_1[1] + -1;
        lVar4 = *param_1 + lVar5 * 0x40;
        *(int *)(param_1 + 1) = (int)lVar5;
        FUN_0121c4d4(lVar4 + 0x30);
        FUN_0121c4d4(lVar4 + 8);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x30;
    } while (uVar7 != *(uint *)(param_2 + 1));
  }
  return param_1;
}

