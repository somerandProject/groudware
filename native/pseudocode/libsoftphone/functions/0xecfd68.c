// rea decompile_all
// name: FUN_00ecfd68
// address: 0xecfd68
// body: available
// range: 0xecfd68-0xecffaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ecfd68(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *__s1;
  undefined8 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined8 *local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  lVar10 = *(long *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_2 + 0x28);
  if (uVar1 == 0) {
    uVar11 = 0;
LAB_00ecfdec:
    if (((uint)uVar11 != uVar1) &&
       (lVar10 = *(long *)(lVar10 + (long)(int)(uint)uVar11 * 8), lVar10 != 0)) {
      puVar6 = operator_new(0x40);
      *(undefined1 *)((long)puVar6 + 0xc) = 0;
      puVar6[6] = (long)puVar6 + 0x3c;
      *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
      *(undefined1 *)((long)puVar6 + 0x1c) = 0;
      puVar6[2] = (undefined1 *)((long)puVar6 + 0x1c);
      *(undefined1 *)((long)puVar6 + 0x2c) = 0;
      puVar6[4] = (undefined1 *)((long)puVar6 + 0x2c);
      local_88 = &DAT_0028cdd2;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined4 *)(puVar6 + 3) = 0;
      *(undefined4 *)(puVar6 + 5) = 0;
      puVar6[7] = 0;
      local_80 = 4;
                    /* try { // try from 00ecfe60 to 00ecfe97 has its CatchHandler @ 00ecffc8 */
      local_68 = puVar6;
      lVar7 = FUN_008f6710((long *)(param_2 + 0x20),&local_88);
      puVar8 = *(undefined4 **)(lVar7 + 8);
      local_78 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_78 = puVar8;
      }
      local_70 = puVar8[-1];
      FUN_00eaaa34(puVar6,&local_78);
      puVar8 = *(undefined4 **)(lVar10 + 8);
      local_60 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_60 = puVar8;
      }
      local_58 = puVar8[-1];
                    /* try { // try from 00ecfeb0 to 00ecfebb has its CatchHandler @ 00ecffc4 */
      FUN_0121cc9c(puVar6 + 6,&local_60);
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 != 0) {
        puVar9 = *(undefined4 **)(lVar10 + 8);
        iVar2 = puVar9[-1];
        plVar12 = (long *)(*(long *)(param_1 + 8) + (long)iVar4 * 8);
        puVar8 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          puVar8 = puVar9;
        }
        do {
          plVar12 = plVar12 + -1;
          lVar10 = *plVar12;
          puVar9 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar10 + 8) != (undefined4 *)0x0) {
            puVar9 = *(undefined4 **)(lVar10 + 8);
          }
          if ((*(int *)(lVar10 + 0x10) == iVar2) &&
             (((iVar2 == 0 || (iVar5 = memcmp(puVar9,puVar8,(long)iVar2), iVar5 == 0)) &&
              (*(int *)(lVar10 + 0x20) == 0)))) {
            *(undefined4 *)(lVar10 + 0x20) = 1;
                    /* try { // try from 00ecff3c to 00ecff3f has its CatchHandler @ 00ecffb0 */
            FUN_0109f05c(lVar10 + 0x28);
            break;
          }
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_68 = (undefined8 *)0x0;
      local_90 = puVar6;
                    /* try { // try from 00ecff4c to 00ecff53 has its CatchHandler @ 00ecffb4 */
      FUN_00ed080c(param_1 + 0x48,&local_90);
      puVar6 = local_90;
      if (local_90 != (undefined8 *)0x0) {
        FUN_0121c4d4(local_90 + 6);
        FUN_0121c4d4(puVar6 + 4);
        FUN_0121c4d4(puVar6 + 2);
        FUN_0121c4d4(puVar6);
        operator_delete(puVar6);
      }
      local_90 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00ecff90 to 00ecff93 has its CatchHandler @ 00ecffc4 */
      FUN_0109f05c(param_1 + 0x60);
    }
  }
  else {
    uVar11 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar10 + uVar11 * 8);
      iVar2 = *(int *)((long)__s1 + -4);
      bVar3 = iVar2 == 2;
      iVar4 = iVar2;
      if (1 < iVar2) {
        iVar4 = 2;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(__s1,&DAT_00286a4e,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 2;
        }
      }
      if (bVar3) goto LAB_00ecfdec;
      uVar11 = uVar11 + 1;
    } while (uVar1 != uVar11);
  }
  return;
}

