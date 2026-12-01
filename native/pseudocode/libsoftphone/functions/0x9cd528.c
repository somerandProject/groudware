// rea decompile_all
// name: FUN_009cd528
// address: 0x9cd528
// body: available
// range: 0x9cd528-0x9cd7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cd528(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  void *__s2;
  void *pvVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  void *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  local_68 = 8;
  local_70 = "accounts";
  uVar3 = FUN_0122bc3c((long *)(param_1 + 0x38),&local_70,0xffffffff);
  if (((int)uVar3 < 0) ||
     (lVar6 = *(long *)(*(long *)(param_1 + 0x38) + (ulong)uVar3 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_70 = "active";
  local_68 = 6;
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_70);
  __s2 = *(void **)(lVar6 + 8);
  if (*(int *)((long)__s2 + -4) == 0) {
    iVar5 = 0;
    uVar3 = *(uint *)(param_1 + 0x98);
  }
  else {
    FUN_013a0a00(1,(long)__s2 + -8);
    iVar5 = *(int *)((long)__s2 + -4);
    uVar3 = *(uint *)(param_1 + 0x98);
  }
  if (uVar3 != 0) {
    lVar6 = 0;
    uVar11 = 0;
    do {
                    /* try { // try from 009cd610 to 009cd613 has its CatchHandler @ 009cd7d4 */
      puVar7 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar11 * 8));
      puVar8 = (undefined4 *)*puVar7;
      puVar1 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar1 = puVar8;
      }
      if ((puVar8[-1] == iVar5) &&
         ((iVar5 == 0 || (iVar4 = memcmp(puVar1,__s2,(long)iVar5), iVar4 == 0)))) {
                    /* try { // try from 009cd658 to 009cd65b has its CatchHandler @ 009cd7d0 */
        if (((int)uVar11 != -1) &&
           ((*(long *)(*(long *)(param_1 + 0x90) + (lVar6 >> 0x1d)) != 0 &&
            (uVar11 = FUN_008f9b0c(), (uVar11 & 1) != 0)))) goto LAB_009cd76c;
        break;
      }
      uVar11 = uVar11 + 1;
      lVar6 = lVar6 + 0x100000000;
    } while (uVar3 != uVar11);
    uVar3 = *(uint *)(param_1 + 0x98);
    if (uVar3 != 0) {
      uVar11 = 0;
      pvVar9 = __s2;
      do {
                    /* try { // try from 009cd68c to 009cd68f has its CatchHandler @ 009cd7d8 */
        puVar7 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar11 * 8))
        ;
        __s2 = (void *)*puVar7;
        if (*(int *)((long)__s2 + -4) != 0) {
          FUN_013a0a00(1,(long)__s2 + -8);
        }
        if (*(int *)((long)pvVar9 + -4) != 0) {
          iVar5 = FUN_013a0a00(0xffffffff,(void *)((long)pvVar9 + -8));
          if (iVar5 == 1) {
            operator_delete__((void *)((long)pvVar9 + -8));
          }
        }
        uVar2 = *(uint *)(param_1 + 0x98);
        if (uVar2 != 0) {
          lVar6 = 0;
          uVar12 = 0;
          iVar5 = *(int *)((long)__s2 + -4);
          do {
                    /* try { // try from 009cd700 to 009cd703 has its CatchHandler @ 009cd7e4 */
            puVar7 = (undefined8 *)
                     FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar12 * 8));
            puVar8 = (undefined4 *)*puVar7;
            puVar1 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              puVar1 = puVar8;
            }
            if ((puVar8[-1] == iVar5) &&
               ((iVar5 == 0 || (iVar4 = memcmp(puVar1,__s2,(long)iVar5), iVar4 == 0)))) {
                    /* try { // try from 009cd748 to 009cd74f has its CatchHandler @ 009cd7d8 */
              if (((int)uVar12 != -1) &&
                 ((*(long *)(*(long *)(param_1 + 0x90) + (lVar6 >> 0x1d)) != 0 &&
                  (uVar12 = FUN_008f9b0c(), (uVar12 & 1) != 0)))) {
                local_78 = *(undefined4 *)((long)__s2 + -4);
                local_80 = __s2;
                    /* try { // try from 009cd760 to 009cd76b has its CatchHandler @ 009cd7cc */
                FUN_009cd904(param_1,&local_80);
                goto LAB_009cd76c;
              }
              break;
            }
            uVar12 = uVar12 + 1;
            lVar6 = lVar6 + 0x100000000;
          } while (uVar2 != uVar12);
        }
        uVar11 = uVar11 + 1;
        pvVar9 = __s2;
      } while (uVar11 != uVar3);
    }
  }
  uVar10 = 0;
  iVar5 = *(int *)((long)__s2 + -4);
joined_r0x009cd774:
  if (iVar5 != 0) {
    iVar5 = FUN_013a0a00(0xffffffff,(void *)((long)__s2 + -8));
    if (iVar5 == 1) {
      operator_delete__((void *)((long)__s2 + -8));
    }
  }
  return uVar10;
LAB_009cd76c:
  uVar10 = 1;
  iVar5 = *(int *)((long)__s2 + -4);
  goto joined_r0x009cd774;
}

