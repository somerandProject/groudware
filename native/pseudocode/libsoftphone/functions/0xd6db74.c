// rea decompile_all
// name: FUN_00d6db74
// address: 0xd6db74
// body: available
// range: 0xd6db74-0xd6dd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6db74(long param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  void *__s;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  puVar15 = (undefined8 *)(param_1 + 0x28);
  *puVar15 = *param_3;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 1);
  uStack_78 = *(undefined8 *)(param_1 + 0x30);
  local_80 = *puVar15;
                    /* try { // try from 00d6dbd4 to 00d6dbdb has its CatchHandler @ 00d6dd78 */
  (**(code **)(**(long **)(param_1 + 0x20) + 0x10))
            (*(long **)(param_1 + 0x20),*(undefined4 *)(param_1 + 0xc),&local_80);
  iVar16 = *(int *)(param_1 + 0x18);
  if (iVar16 != 0) {
    lVar11 = (long)iVar16 * 8;
    do {
      lVar11 = lVar11 + -8;
      iVar7 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + lVar11) + 8);
      if (iVar7 - 1U < 2) {
        *(int *)(param_1 + 0x38) = iVar7;
        iVar7 = *(int *)(param_1 + 0x48);
        uVar3 = *(uint *)(param_3 + 1);
        if (iVar7 < (int)uVar3) {
          uVar1 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
          if ((int)uVar3 < 1) {
            pvVar8 = (void *)0x0;
          }
          else {
                    /* try { // try from 00d6dc44 to 00d6dc47 has its CatchHandler @ 00d6dd7c */
            pvVar8 = operator_new__((ulong)(uVar1 << 1));
          }
          __s = *(void **)(param_1 + 0x50);
          *(uint *)(param_1 + 0x48) = uVar1;
          *(void **)(param_1 + 0x50) = pvVar8;
          if (iVar7 != 0) {
            memset(__s,0,(long)iVar7 << 1);
          }
          if (__s != (void *)0x0) {
            operator_delete__(__s);
          }
        }
        lVar12 = *(long *)(*(long *)(param_1 + 0x10) + lVar11);
        *(undefined8 *)(param_1 + 0x78) = 0;
        local_90 = *(undefined8 *)(param_1 + 0x50);
        bVar6 = *(int *)(param_1 + 0x38) != 1;
        lVar2 = 0x18;
        if (bVar6) {
          lVar2 = 0x28;
        }
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        puVar10 = (undefined8 *)(lVar12 + 0x10);
        if (bVar6) {
          puVar10 = (undefined8 *)(lVar12 + 0x20);
        }
        *(long *)(param_1 + 0x40) = lVar12;
        plVar13 = *(long **)(lVar12 + lVar2);
        uVar5 = *(undefined4 *)(param_3 + 1);
        local_68 = 0;
        plVar14 = (long *)*puVar10;
        local_88 = uVar5;
                    /* try { // try from 00d6dcc8 to 00d6dcf7 has its CatchHandler @ 00d6dd80 */
        uVar9 = FUN_01237360();
        puVar10 = (undefined8 *)FUN_012204c8(&local_68,uVar9);
        iVar7 = (**(code **)(*plVar14 + 0x10))(plVar14,uVar4,&local_90,uVar5,*puVar10);
        uVar3 = *(int *)(param_1 + 0x48) - iVar7;
        if (uVar3 != 0) {
          memset((void *)(*(long *)(param_1 + 0x50) + (long)iVar7 * 2),0,
                 -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
        }
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 1);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x50);
        uStack_98 = *(undefined8 *)(param_1 + 0x30);
        local_a0 = *puVar15;
                    /* try { // try from 00d6dd3c to 00d6dd47 has its CatchHandler @ 00d6dd80 */
        (**(code **)(*plVar13 + 0x10))(plVar13,*(undefined4 *)(param_1 + 0xc),&local_a0);
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}

