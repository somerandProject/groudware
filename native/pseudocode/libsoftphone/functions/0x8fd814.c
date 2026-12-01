// rea decompile_all
// name: FUN_008fd814
// address: 0x8fd814
// body: available
// range: 0x8fd814-0x8fda83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fd814(long param_1)

{
  undefined4 *__s2;
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined1 auStack_f0 [48];
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (*(long *)(param_1 + 8) == 0) {
    local_80 = "default";
    uStack_78 = CONCAT44(uStack_78._4_4_,7);
    local_c0 = (undefined4 *)FUN_0121b4a8(&local_80);
    local_b8 = 0;
                    /* try { // try from 008fd860 to 008fd86b has its CatchHandler @ 008fdaa0 */
    FUN_008fa360(&local_b0,&local_c0);
    if (local_c0[-1] != 0) {
      puVar12 = local_c0 + -2;
      iVar7 = FUN_013a0a00(0xffffffff,puVar12);
      if (iVar7 == 1) {
        operator_delete__(puVar12);
      }
    }
                    /* try { // try from 008fd8c0 to 008fd8c3 has its CatchHandler @ 008fdb48 */
    for (iVar7 = 0; iVar8 = FUN_008fc3bc(*(undefined8 *)(DAT_014693a0 + 0x830)), iVar7 < iVar8;
        iVar7 = iVar7 + 1) {
                    /* try { // try from 008fd8d4 to 008fd8db has its CatchHandler @ 008fdb44 */
      uVar9 = FUN_008fc3c4(*(undefined8 *)(DAT_014693a0 + 0x830),iVar7);
                    /* try { // try from 008fd8e0 to 008fd8e7 has its CatchHandler @ 008fdb40 */
      FUN_008fad94(&local_80);
      if (*(int *)(local_80 + -4) != 0) {
                    /* try { // try from 008fd8f4 to 008fd8ff has its CatchHandler @ 008fdb0c */
        FUN_008fad94(&local_c0,uVar9);
                    /* try { // try from 008fd900 to 008fd907 has its CatchHandler @ 008fdad8 */
        puVar10 = (undefined8 *)FUN_008fae0c(uVar9);
        puVar1 = local_c0;
        puVar11 = (undefined4 *)*puVar10;
        iVar8 = local_c0[-1];
        puVar12 = &DAT_002bc31a;
        if (local_c0 != (undefined4 *)0x0) {
          puVar12 = local_c0;
        }
        __s2 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          __s2 = puVar11;
        }
        if (iVar8 == puVar11[-1]) {
          if (iVar8 == 0) {
            bVar6 = false;
          }
          else {
            iVar8 = memcmp(puVar12,__s2,(long)iVar8);
            bVar6 = iVar8 != 0;
LAB_008fd94c:
            iVar8 = FUN_013a0a00(0xffffffff,puVar1 + -2);
            if (iVar8 == 1) {
              operator_delete__(puVar1 + -2);
            }
          }
        }
        else {
          bVar6 = true;
          if (iVar8 != 0) goto LAB_008fd94c;
        }
        if (*(int *)(local_80 + -4) != 0) {
          pcVar13 = local_80 + -8;
          iVar8 = FUN_013a0a00(0xffffffff,pcVar13);
          if (iVar8 == 1) {
            operator_delete__(pcVar13);
          }
        }
        if (bVar6) {
                    /* try { // try from 008fd9a4 to 008fd9af has its CatchHandler @ 008fda84 */
          FUN_0122c3d4(&local_80,uVar9);
          uVar5 = local_88;
          uVar4 = local_90;
          uVar3 = local_98;
          uVar2 = local_a0;
          uVar9 = uStack_a8;
          pcVar13 = local_b0;
          uStack_a8 = uStack_78;
          local_b0 = local_80;
          uStack_78 = uVar9;
          local_80 = pcVar13;
          local_a0 = local_70;
          local_70 = uVar2;
          local_98 = local_68;
          local_68 = uVar3;
          local_90 = local_60;
          local_60 = uVar4;
          local_88 = local_58;
          local_58 = uVar5;
          FUN_0122c6f4(&local_80);
          break;
        }
      }
    }
                    /* try { // try from 008fda08 to 008fda13 has its CatchHandler @ 008fda9c */
    FUN_008fad94(&local_80,&local_b0);
    if (*(int *)(local_80 + -4) != 0) {
      pcVar13 = local_80 + -8;
      iVar7 = FUN_013a0a00(0xffffffff,pcVar13);
      if (iVar7 == 1) {
        operator_delete__(pcVar13);
      }
                    /* try { // try from 008fda40 to 008fda4b has its CatchHandler @ 008fda98 */
      FUN_0122c3d4(auStack_f0,&local_b0);
                    /* try { // try from 008fda4c to 008fda57 has its CatchHandler @ 008fda88 */
      FUN_008fdb5c(param_1,auStack_f0);
      FUN_0122c6f4(auStack_f0);
    }
    FUN_0122c6f4(&local_b0);
  }
  return;
}

