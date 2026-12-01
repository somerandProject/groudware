// rea decompile_all
// name: FUN_00f3edec
// address: 0xf3edec
// body: available
// range: 0xf3edec-0xf3f057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3edec(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  undefined1 auStack_48 [8];
  
  FUN_00f7c49c(auStack_48,param_1 + 0xe8);
  if (*(char *)(param_2 + 0x28) != '\0') {
    uVar10 = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 00f3ee24 to 00f3ee2b has its CatchHandler @ 00f3f058 */
    iVar1 = FUN_00f4e830(uVar10);
    *(undefined1 *)(param_2 + 0x28) = 0;
    if (0 < iVar1) {
      iVar11 = 0;
      do {
                    /* try { // try from 00f3ee50 to 00f3ee7f has its CatchHandler @ 00f3f064 */
        lVar2 = FUN_00f4e324(uVar10,iVar11);
        if (*(long *)(lVar2 + 0x28) == *(long *)(param_1 + 0xb0)) {
          uVar12 = *(undefined8 *)(param_1 + 0x98);
          uVar3 = FUN_00f4b834();
          FUN_00f20304(uVar12,uVar3);
        }
        iVar11 = iVar11 + 1;
      } while (iVar1 != iVar11);
    }
  }
  uVar10 = *(undefined8 *)(param_2 + 0x40);
                    /* try { // try from 00f3ee88 to 00f3ee8f has its CatchHandler @ 00f3f05c */
  iVar1 = FUN_00f4e830(uVar10);
  lVar2 = *(long *)(param_1 + 0x28);
  if (0 < iVar1) {
    iVar11 = 0;
    do {
                    /* try { // try from 00f3eed4 to 00f3eedf has its CatchHandler @ 00f3f060 */
      uVar4 = FUN_00f4e324(uVar10,iVar11);
      plVar14 = (long *)(lVar2 + 0x10);
      plVar5 = (long *)*plVar14;
      if (plVar5 == (long *)0x0) {
LAB_00f3ef18:
        plVar13 = plVar14;
      }
      else {
        plVar13 = plVar14;
        do {
          if ((ulong)plVar5[4] <= uVar4) {
            plVar13 = plVar5;
          }
          plVar5 = (long *)plVar5[uVar4 < (ulong)plVar5[4]];
        } while (plVar5 != (long *)0x0);
        if ((plVar13 == plVar14) || ((ulong)plVar13[4] < uVar4)) goto LAB_00f3ef18;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      if (plVar13 != (long *)(lVar2 + 0x10)) {
        plVar5 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar5 = plVar13 + 2;
          plVar14 = (long *)*plVar5;
          if ((long *)*plVar14 != plVar13) {
            do {
              lVar8 = *plVar5;
              plVar5 = (long *)(lVar8 + 0x10);
              plVar14 = (long *)*plVar5;
            } while (*plVar14 != lVar8);
          }
        }
        else {
          do {
            plVar14 = plVar5;
            plVar5 = (long *)*plVar14;
          } while ((long *)*plVar14 != (long *)0x0);
        }
        if (*(long **)(lVar2 + 8) == plVar13) {
          *(long **)(lVar2 + 8) = plVar14;
        }
        *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + -1;
        FUN_00f184fc(*(undefined8 *)(lVar2 + 0x10),plVar13);
        operator_delete(plVar13);
        lVar2 = *(long *)(param_1 + 0x28);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar1);
  }
  puVar6 = (undefined8 *)(lVar2 + 0x10);
  pvVar7 = (void *)*puVar6;
  if (pvVar7 != (void *)0x0) {
    uVar4 = *(ulong *)(param_2 + 0x10);
    puVar9 = puVar6;
    do {
      if (*(ulong *)((long)pvVar7 + 0x20) <= uVar4) {
        puVar9 = pvVar7;
      }
      pvVar7 = *(void **)((long)pvVar7 + (ulong)(uVar4 < *(ulong *)((long)pvVar7 + 0x20)) * 8);
    } while (pvVar7 != (void *)0x0);
    if ((puVar9 != puVar6) && (uVar4 <= (ulong)puVar9[4])) {
      plVar5 = (long *)puVar9[1];
      if ((long *)puVar9[1] == (long *)0x0) {
        plVar5 = puVar9 + 2;
        plVar14 = (long *)*plVar5;
        if ((void *)*plVar14 != puVar9) {
          do {
            lVar8 = *plVar5;
            plVar5 = (long *)(lVar8 + 0x10);
            plVar14 = (long *)*plVar5;
          } while (*plVar14 != lVar8);
        }
      }
      else {
        do {
          plVar14 = plVar5;
          plVar5 = (long *)*plVar14;
        } while ((long *)*plVar14 != (long *)0x0);
      }
      if (*(void **)(lVar2 + 8) == puVar9) {
        *(long **)(lVar2 + 8) = plVar14;
      }
      *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + -1;
      FUN_00f184fc(*(undefined8 *)(lVar2 + 0x10),puVar9);
      operator_delete(puVar9);
    }
  }
  *(undefined1 *)(param_2 + 0x29) = 0;
  FUN_00f7c4a8(auStack_48);
  return;
}

