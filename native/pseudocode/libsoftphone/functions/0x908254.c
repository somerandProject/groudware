// rea decompile_all
// name: FUN_00908254
// address: 0x908254
// body: available
// range: 0x908254-0x90855b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00908254(long param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *__s2;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long *local_78;
  long *local_70;
  undefined1 auStack_68 [8];
  undefined4 *local_60;
  undefined4 local_58;
  
  uVar5 = *(uint *)(param_1 + 0x70);
  uVar12 = *param_2;
  uVar18 = 0;
  if (0 < (int)uVar5) {
    uVar14 = uVar5;
    do {
      uVar6 = uVar14 >> 1;
      uVar1 = uVar14 + ~uVar6;
      uVar15 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar18) * 8) + 8
                         );
      pcVar3 = &DAT_002cdcd4;
      if (uVar12 <= uVar15) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar15 != uVar12) {
        pcVar4 = pcVar3;
      }
      uVar14 = uVar6;
      if (*pcVar4 < '\0') {
        uVar18 = uVar6 + uVar18 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar18 != uVar5) {
    uVar15 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)uVar18 * 8) + 8);
    pcVar3 = &DAT_002cdcd4;
    if (uVar12 <= uVar15) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (uVar15 != uVar12) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 == '\0') {
      lVar19 = (long)(int)uVar18;
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x68) + lVar19 * 8);
      puVar8 = (undefined8 *)FUN_00907f00(param_1,param_2);
      puVar13 = *(undefined4 **)(*param_2 + 0x58);
      local_58 = *(undefined4 *)(*param_2 + 0x60);
      local_60 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        local_60 = puVar13;
      }
      FUN_00ae0568(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_60);
      if (*(int *)(puVar8[2] + 0x10) == 1) {
        iVar7 = *(int *)(puVar8 + 1);
        puVar13 = &DAT_002bc31a;
        if ((undefined4 *)*puVar8 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)*puVar8;
        }
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(param_1 + 0xa8);
        }
        if ((iVar7 == *(int *)(param_1 + 0xb0)) &&
           ((iVar7 == 0 || (iVar7 = memcmp(puVar13,__s2,(long)iVar7), iVar7 == 0)))) {
          local_70 = (long *)(auStack_68 + 4);
          auStack_68 = (undefined1  [8])0x0;
                    /* try { // try from 009083c8 to 009083d3 has its CatchHandler @ 0090855c */
          (**(code **)(**(long **)(DAT_014693a0 + 0x7e8) + 0xd0))
                    (*(long **)(DAT_014693a0 + 0x7e8),&local_70,1);
          FUN_0121c4d4(&local_70);
        }
        FUN_0132b7a4(param_1 + 0xc0);
                    /* try { // try from 009083f0 to 009083ff has its CatchHandler @ 009085c0 */
        FUN_0091315c(puVar8[2],*puVar2);
        FUN_0090801c(param_1 + 0x88,puVar8);
                    /* try { // try from 00908400 to 00908407 has its CatchHandler @ 00908588 */
        FUN_0132b91c(param_1 + 0xc0);
      }
      else {
        FUN_0132b7a4(param_1 + 0xc0);
                    /* try { // try from 00908420 to 00908423 has its CatchHandler @ 00908574 */
        FUN_0091315c(puVar8[2],*puVar2);
                    /* try { // try from 00908424 to 0090842b has its CatchHandler @ 00908570 */
        FUN_0132b91c(param_1 + 0xc0);
      }
      FUN_009076cc(param_1 + 0x78,puVar2,0);
      iVar7 = *(int *)(param_1 + 0x70);
      lVar17 = *(long *)(param_1 + 0x68);
      uVar5 = iVar7 - (int)(lVar19 + 1);
      if ((int)(iVar7 - uVar18) <= (int)uVar5) {
        uVar5 = iVar7 - uVar18;
      }
      uVar12 = (ulong)uVar5;
      if (uVar5 != 0) {
        plVar16 = (long *)(lVar17 + (lVar19 + 1) * 8);
        plVar10 = (long *)(lVar17 + lVar19 * 8);
        do {
          plVar11 = (long *)*plVar16;
          *plVar16 = 0;
          plVar9 = (long *)*plVar10;
          *plVar10 = (long)plVar11;
          if (plVar9 != plVar11 && plVar9 != (long *)0x0) {
            (**(code **)(*plVar9 + 8))();
          }
          uVar12 = uVar12 - 1;
          plVar10 = plVar10 + 1;
          plVar16 = plVar16 + 1;
        } while (uVar12 != 0);
        iVar7 = *(int *)(param_1 + 0x70);
        lVar17 = *(long *)(param_1 + 0x68);
      }
      lVar19 = (long)iVar7 + -1;
      *(int *)(param_1 + 0x70) = (int)lVar19;
      plVar10 = *(long **)(lVar17 + lVar19 * 8);
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 8))();
      }
      *(undefined8 *)(lVar17 + lVar19 * 8) = 0xffffffffffffffff;
      FUN_009085d8(&local_78,param_1,&LAB_00908708,0,param_2);
      local_70 = local_78;
      local_78 = (long *)0x0;
                    /* try { // try from 009084f8 to 0090850f has its CatchHandler @ 0090858c */
      FUN_0130ac14(&local_70,0,0,param_1,0);
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
      FUN_00906964(param_1);
    }
  }
  return;
}

