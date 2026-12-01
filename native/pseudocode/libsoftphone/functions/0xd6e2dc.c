// rea decompile_all
// name: FUN_00d6e2dc
// address: 0xd6e2dc
// body: available
// range: 0xd6e2dc-0xd6e4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6e2dc(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint in_w4;
  long lVar9;
  long lVar10;
  void *__s;
  long *plVar11;
  long *plVar12;
  int iVar13;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  uint local_70;
  undefined8 local_68;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x18))
            (*(long **)(param_1 + 0x20),*(undefined4 *)(param_1 + 0xc));
  iVar13 = *(int *)(param_1 + 0x18);
  if (iVar13 != 0) {
    lVar9 = (long)iVar13 * 8;
    do {
      lVar9 = lVar9 + -8;
      iVar5 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + lVar9) + 8);
      if (iVar5 - 1U < 2) {
        iVar4 = *(int *)(param_1 + 0x48);
        *(int *)(param_1 + 0x38) = iVar5;
        if (iVar4 < (int)in_w4) {
          uVar1 = in_w4 & ((int)in_w4 >> 0x1f ^ 0xffffffffU);
          if ((int)in_w4 < 1) {
            pvVar6 = (void *)0x0;
          }
          else {
                    /* try { // try from 00d6e388 to 00d6e38b has its CatchHandler @ 00d6e4ac */
            pvVar6 = operator_new__((ulong)(uVar1 << 1));
          }
          __s = *(void **)(param_1 + 0x50);
          *(uint *)(param_1 + 0x48) = uVar1;
          *(void **)(param_1 + 0x50) = pvVar6;
          if (iVar4 != 0) {
            memset(__s,0,(long)iVar4 << 1);
          }
          if (__s != (void *)0x0) {
            operator_delete__(__s);
          }
        }
        lVar10 = *(long *)(*(long *)(param_1 + 0x10) + lVar9);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        lVar2 = 0x18;
        puVar8 = (undefined8 *)(lVar10 + 0x10);
        if (*(int *)(param_1 + 0x38) != 1) {
          lVar2 = 0x28;
          puVar8 = (undefined8 *)(lVar10 + 0x20);
        }
        *(long *)(param_1 + 0x40) = lVar10;
        plVar11 = *(long **)(lVar10 + lVar2);
        local_78 = *(undefined8 *)(param_1 + 0x50);
        local_68 = 0;
        plVar12 = (long *)*puVar8;
        local_70 = in_w4;
                    /* try { // try from 00d6e400 to 00d6e42f has its CatchHandler @ 00d6e4b0 */
        uVar7 = FUN_01237360();
        puVar8 = (undefined8 *)FUN_012204c8(&local_68,uVar7);
        iVar5 = (**(code **)(*plVar12 + 0x10))(plVar12,uVar3,&local_78,in_w4,*puVar8);
        uVar1 = *(int *)(param_1 + 0x48) - iVar5;
        if (uVar1 != 0) {
          memset((void *)(*(long *)(param_1 + 0x50) + (long)iVar5 * 2),0,
                 -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
        }
        *(uint *)(param_1 + 0x30) = in_w4;
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x50);
        uStack_88 = *(undefined8 *)(param_1 + 0x30);
        local_90 = *(undefined8 *)(param_1 + 0x28);
                    /* try { // try from 00d6e470 to 00d6e47b has its CatchHandler @ 00d6e4b0 */
        (**(code **)(*plVar11 + 0x10))(plVar11,*(undefined4 *)(param_1 + 0xc),&local_90);
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}

