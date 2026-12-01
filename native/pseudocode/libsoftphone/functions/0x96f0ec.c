// rea decompile_all
// name: FUN_0096f0ec
// address: 0x96f0ec
// body: available
// range: 0x96f0ec-0x96f35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0096f0ec(long param_1,int *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  char *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  int local_88 [2];
  undefined4 *local_80;
  int local_78;
  undefined1 auStack_70 [16];
  
  iVar7 = *(int *)(param_1 + 0x88);
  if (iVar7 != param_3) {
    lVar10 = (long)param_3 * 200;
    do {
      lVar11 = *(long *)(param_1 + 0x80);
      FUN_0121c350(auStack_70,lVar11 + lVar10,0,0x7fffffff);
                    /* try { // try from 0096f190 to 0096f19b has its CatchHandler @ 0096f360 */
      FUN_010832b0(local_88,auStack_70);
      FUN_0121c4d4(auStack_70);
      if (local_88[0] == *param_2) {
        puVar5 = &DAT_002bc31a;
        if (local_80 != (undefined4 *)0x0) {
          puVar5 = local_80;
        }
        puVar6 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)(param_2 + 2);
        }
        if (local_78 != param_2[4]) goto LAB_0096f1f8;
        if (local_78 == 0) {
          FUN_0121c4d4(&local_80);
          return param_3;
        }
        iVar9 = memcmp(puVar5,puVar6,(long)local_78);
        FUN_0121c4d4(&local_80);
        if (iVar9 == 0) {
          return param_3;
        }
      }
      else {
LAB_0096f1f8:
        FUN_0121c4d4(&local_80);
      }
      lVar2 = lVar11 + lVar10;
      lVar1 = lVar2 + 0xb8;
      uStack_98 = 8;
      local_a0 = "smartUri";
      iVar9 = FUN_006b734c(lVar1,&local_a0);
      if (iVar9 != *(int *)(lVar2 + 0xc0)) {
        uStack_a8 = 8;
        local_b0 = "smartUri";
        iVar9 = FUN_006b734c(lVar1,&local_b0);
        bVar8 = iVar9 != *(int *)(lVar2 + 0xc0);
        lVar3 = 0;
        if (bVar8) {
          lVar3 = *(long *)(lVar2 + 0xb8) + (long)iVar9 * 0x28 + 0x10;
        }
        puVar4 = &DAT_0145a308;
        if (bVar8) {
          puVar4 = (undefined8 *)(lVar3 + 8);
        }
        iVar9 = *(int *)(puVar4 + 1);
        puVar5 = &DAT_002bc31a;
        if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
        }
        puVar6 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)(param_2 + 2);
        }
        if (iVar9 == param_2[4]) {
          if (iVar9 == 0) {
            return param_3;
          }
          iVar9 = memcmp(puVar5,puVar6,(long)iVar9);
          if (iVar9 == 0) {
            return param_3;
          }
        }
      }
      uStack_b8 = 0x1f;
      local_c0 = "dialActionRewrittenTransportUri";
      iVar9 = FUN_006b734c(lVar1,&local_c0);
      if (iVar9 != *(int *)(lVar2 + 0xc0)) {
        uStack_c8 = 0x1f;
        local_d0 = "dialActionRewrittenTransportUri";
        iVar9 = FUN_006b734c(lVar1,&local_d0);
        bVar8 = iVar9 != *(int *)(lVar2 + 0xc0);
        lVar1 = 0;
        if (bVar8) {
          lVar1 = *(long *)(lVar11 + lVar10 + 0xb8) + (long)iVar9 * 0x28 + 0x10;
        }
        puVar4 = &DAT_0145a308;
        if (bVar8) {
          puVar4 = (undefined8 *)(lVar1 + 8);
        }
        iVar9 = *(int *)(puVar4 + 1);
        puVar5 = &DAT_002bc31a;
        if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
        }
        puVar6 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 2) != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)(param_2 + 2);
        }
        if (iVar9 == param_2[4]) {
          if (iVar9 == 0) {
            return param_3;
          }
          iVar9 = memcmp(puVar5,puVar6,(long)iVar9);
          if (iVar9 == 0) {
            return param_3;
          }
        }
      }
      param_3 = param_3 + 1;
      lVar10 = lVar10 + 200;
    } while (iVar7 != param_3);
  }
  return -1;
}

