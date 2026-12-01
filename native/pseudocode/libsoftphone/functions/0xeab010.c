// rea decompile_all
// name: FUN_00eab010
// address: 0xeab010
// body: available
// range: 0xeab010-0xeab263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eab010(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  undefined *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  
  local_70 = (char *)((long)&local_68 + 4);
  local_68 = 0;
                    /* try { // try from 00eab04c to 00eab05b has its CatchHandler @ 00eab26c */
  FUN_00e9548c(auStack_80,param_3,&local_70);
  FUN_0121c4d4(&local_70);
                    /* try { // try from 00eab068 to 00eab073 has its CatchHandler @ 00eab268 */
  iVar1 = FUN_00ead83c((long *)(param_1 + 0x10),auStack_80);
  if (((iVar1 != *(int *)(param_1 + 0x18)) &&
      (plVar13 = *(long **)(*(long *)(param_1 + 0x10) + (long)iVar1 * 0x10 + 8),
      plVar13 != (long *)0x0)) && ((int)plVar13[1] != 0)) {
    uVar14 = 0;
    do {
      lVar11 = *(long *)(*plVar13 + uVar14 * 8);
      local_70 = "jabber-caps:c";
      local_68 = CONCAT44(local_68._4_4_,0xd);
      plVar3 = (long *)(lVar11 + 0x10);
                    /* try { // try from 00eab110 to 00eab133 has its CatchHandler @ 00eab27c */
      uVar2 = FUN_0122bc3c(plVar3,&local_70,0xffffffff);
      if (((int)uVar2 < 0) ||
         (plVar3 = *(long **)(*plVar3 + (ulong)uVar2 * 8), plVar3 == (long *)0x0)) {
        plVar3 = (long *)FUN_0122c33c();
      }
      plVar5 = (long *)*plVar3;
      if ((*(int *)((long)plVar5 + -4) == 0xd) &&
         (*plVar5 == 0x632d72656262616a && *(long *)((long)plVar5 + 5) == 0x633a737061632d72)) {
        local_90 = &DAT_002a9396;
        local_88 = 3;
                    /* try { // try from 00eab174 to 00eab17b has its CatchHandler @ 00eab278 */
        lVar4 = FUN_008f6710(plVar3 + 4,&local_90);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        uVar2 = *(uint *)(param_4 + 1);
        puVar7 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          puVar7 = puVar6;
        }
        iVar1 = puVar6[-1];
        puVar6 = &DAT_002bc31a;
        if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)*param_4;
        }
        if (uVar2 == 0) {
          iVar8 = iVar1;
          if (iVar1 < 2) {
            iVar8 = 1;
          }
          iVar8 = iVar8 + -1;
        }
        else {
          iVar8 = iVar1 - uVar2;
          if (iVar1 < (int)uVar2) goto LAB_00eab0ec;
          uVar9 = uVar2;
          do {
            uVar10 = (long)(int)uVar9 - 1;
            if (*(char *)((long)puVar7 + (long)(int)uVar10 + (long)iVar8) !=
                *(char *)((long)puVar6 + uVar10)) {
              if (iVar8 == 0) goto LAB_00eab0ec;
              iVar8 = iVar8 + -1;
              uVar10 = (ulong)uVar2;
            }
            uVar9 = (uint)uVar10;
          } while (uVar9 != 0);
        }
        if (iVar8 != iVar1) {
          local_b0 = &DAT_0028cdd2;
          local_a8 = 4;
                    /* try { // try from 00eab230 to 00eab25b has its CatchHandler @ 00eab264 */
          lVar11 = FUN_008f6710(lVar11 + 0x20,&local_b0);
          puVar7 = *(undefined4 **)(lVar11 + 8);
          local_a0 = &DAT_002bc31a;
          if (puVar7 != (undefined4 *)0x0) {
            local_a0 = puVar7;
          }
          local_98 = puVar7[-1];
          FUN_00eaaa34(param_2,&local_a0);
          uVar12 = 1;
          goto LAB_00eab1ec;
        }
      }
LAB_00eab0ec:
      uVar14 = uVar14 + 1;
    } while (uVar14 != *(uint *)(plVar13 + 1));
  }
  uVar12 = 0;
LAB_00eab1ec:
  FUN_0121c4d4(auStack_80);
  return uVar12;
}

