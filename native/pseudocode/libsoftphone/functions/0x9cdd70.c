// rea decompile_all
// name: FUN_009cdd70
// address: 0x9cdd70
// body: available
// range: 0x9cdd70-0x9ce07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cdd70(long param_1,undefined8 *param_2)

{
  undefined4 *__s2;
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *pvVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  long local_48;
  
  piVar10 = (int *)*param_2;
  if ((piVar10[-1] == 7) && (*piVar10 == 0x6f636361 && *(int *)((long)piVar10 + 3) == 0x746e756f)) {
    plVar6 = (long *)FUN_00999db8(param_2);
    if (*(int *)(*plVar6 + -4) == 0) {
      FUN_008bf0fc(&local_70,0x10);
                    /* try { // try from 009cde30 to 009cde37 has its CatchHandler @ 009ce0cc */
      local_48 = FUN_0121b69c(&local_70);
                    /* try { // try from 009cde3c to 009cde47 has its CatchHandler @ 009ce098 */
      FUN_00999df4(param_2,&local_48);
      if (*(int *)(local_48 + -4) != 0) {
        pvVar9 = (void *)(local_48 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar3 == 1) {
          operator_delete__(pvVar9);
        }
      }
      FUN_0121c4d4(&local_70);
    }
    else {
      puVar7 = (undefined8 *)FUN_00999db8(param_2);
      if (*(char *)*puVar7 == '@') goto LAB_009cddc8;
    }
    puVar7 = (undefined8 *)FUN_00999db8(param_2);
    puVar11 = (undefined4 *)*puVar7;
    uVar2 = *(uint *)(param_1 + 0x98);
    __s2 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      __s2 = puVar11;
    }
    if (uVar2 != 0) {
      lVar16 = 0;
      uVar17 = 0;
      iVar3 = puVar11[-1];
      do {
        puVar7 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar17 * 8))
        ;
        puVar12 = (undefined4 *)*puVar7;
        puVar11 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar11 = puVar12;
        }
        if ((puVar12[-1] == iVar3) &&
           ((iVar3 == 0 || (iVar4 = memcmp(puVar11,__s2,(long)iVar3), iVar4 == 0)))) {
          if ((int)uVar17 != -1) {
            FUN_0122c3d4(&local_a8,param_2);
            local_70 = "accounts";
            local_68 = 8;
                    /* try { // try from 009cdf28 to 009cdf2f has its CatchHandler @ 009ce084 */
            lVar8 = FUN_0081a9b4(param_1 + 0x38,&local_70);
            puVar7 = *(undefined8 **)(*(long *)(lVar8 + 0x10) + (lVar16 >> 0x1d));
            uVar5 = *puVar7;
            uVar1 = puVar7[1];
            *puVar7 = local_a8;
            uVar13 = puVar7[2];
            uVar18 = puVar7[3];
            puVar7[1] = local_a0;
            uVar14 = puVar7[4];
            puVar7[2] = local_98;
            *(undefined4 *)(puVar7 + 3) = (undefined4)local_90;
            *(undefined4 *)((long)puVar7 + 0x1c) = local_90._4_4_;
            uVar19 = puVar7[5];
            puVar7[4] = local_88;
            *(undefined4 *)(puVar7 + 5) = (undefined4)local_80;
            *(undefined4 *)((long)puVar7 + 0x2c) = local_80._4_4_;
            local_a8 = uVar5;
            local_a0 = uVar1;
            local_98 = uVar13;
            local_90 = uVar18;
            local_88 = uVar14;
            local_80 = uVar19;
            FUN_0122c6f4(&local_a8);
            pvVar9 = operator_new(0x30);
                    /* try { // try from 009cdfb8 to 009cdfbf has its CatchHandler @ 009ce080 */
            FUN_0122c3d4(pvVar9,param_2);
            lVar8 = *(long *)(param_1 + 0x90);
            pvVar15 = *(void **)(lVar8 + (lVar16 >> 0x20) * 8);
            if (pvVar15 != (void *)0x0) {
              FUN_0122c6f4(pvVar15);
              operator_delete(pvVar15);
            }
            *(void **)(lVar8 + (lVar16 >> 0x20) * 8) = pvVar9;
            return 1;
          }
          break;
        }
        uVar17 = uVar17 + 1;
        lVar16 = lVar16 + 0x100000000;
      } while (uVar2 != uVar17);
    }
    local_70 = "accounts";
    local_68 = 8;
    lVar16 = FUN_0081a9b4(param_1 + 0x38,&local_70);
    FUN_0122b674(lVar16 + 0x10,0,param_2);
    pvVar9 = operator_new(0x30);
                    /* try { // try from 009ce028 to 009ce02f has its CatchHandler @ 009ce0f4 */
    FUN_0122c3d4(pvVar9,param_2);
    local_78 = pvVar9;
    if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x9c)) {
                    /* try { // try from 009ce044 to 009ce06f has its CatchHandler @ 009ce0e0 */
      FUN_009d02d4(param_1 + 0x90,0,0,pvVar9,1);
    }
    else {
      FUN_009d0620(param_1 + 0x90,0,0,pvVar9,1);
    }
    uVar5 = 1;
  }
  else {
LAB_009cddc8:
    uVar5 = 0;
  }
  return uVar5;
}

