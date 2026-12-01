// rea decompile_all
// name: FUN_00f5d258
// address: 0xf5d258
// body: available
// range: 0xf5d258-0xf5d63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5d258(long param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  size_t sVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined **local_78;
  undefined8 *local_70;
  ulong local_68;
  
  (**(code **)(**(long **)(param_1 + 0x20) + 0x48))(*(long **)(param_1 + 0x20),param_3);
  iVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0x38) == 2) {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
      uVar13 = uVar4 & 1;
      uVar4 = uVar4 >> 1 & 1;
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
      uVar4 = 0;
      uVar13 = 0;
    }
    (**(code **)(*param_4 + 0x10))(param_4,param_2,iVar3,uVar4,uVar13);
    local_68 = 10;
    local_70 = malloc(0x28);
    local_70[4] = 0;
    local_70[1] = 0;
    *local_70 = 0;
    local_70[3] = 0;
    local_70[2] = 0;
    local_78 = &PTR_FUN_013ed378;
    if (0 < iVar3) {
      iVar15 = 0;
      do {
                    /* try { // try from 00f5d358 to 00f5d3ab has its CatchHandler @ 00f5d654 */
        iVar5 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
        iVar6 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
        iVar1 = iVar6 + iVar5;
        if (local_68 < (ulong)(long)(iVar1 + 1)) {
          FUN_00f5c634(&local_78,(long)(iVar1 + 1),0);
        }
        FUN_00f75390(*(undefined8 *)(param_1 + 0x20),local_70,iVar5,iVar6);
        *(undefined4 *)((long)local_70 + (long)iVar1 * 4) = 0;
                    /* try { // try from 00f5d3c0 to 00f5d3c3 has its CatchHandler @ 00f5d644 */
        uVar7 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
        uVar16 = (ulong)uVar7;
        if (uVar13 == 0) {
LAB_00f5d3f8:
          puVar17 = (undefined8 *)0x0;
joined_r0x00f5d3fc:
          if (uVar4 == 0) goto LAB_00f5d5b0;
LAB_00f5d400:
          if (*(char *)((long)param_4 + 9) != '\0') {
            uVar12 = uVar16;
            if (0 < (int)uVar7) {
              do {
                    /* try { // try from 00f5d420 to 00f5d433 has its CatchHandler @ 00f5d660 */
                (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
                (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
                uVar7 = (int)uVar12 - 1;
                uVar12 = (ulong)uVar7;
              } while (uVar7 != 0);
            }
            goto LAB_00f5d5b0;
          }
                    /* try { // try from 00f5d4d8 to 00f5d4df has its CatchHandler @ 00f5d648 */
          puVar18 = operator_new(0x18);
          *puVar18 = &PTR_LAB_013ed520;
          puVar18[1] = 0;
          puVar18[2] = (long)(int)uVar7;
          if (uVar7 == 0) {
            *puVar18 = &PTR_LAB_013ed4f0;
          }
          else {
            sVar14 = (long)(int)uVar7 << 3;
            pvVar9 = malloc(sVar14);
            puVar18[1] = pvVar9;
            memset(pvVar9,0,sVar14);
            *puVar18 = &PTR_LAB_013ed4f0;
            if (0 < (int)uVar7) {
              uVar12 = 0;
              iVar5 = 0;
              do {
                    /* try { // try from 00f5d548 to 00f5d54b has its CatchHandler @ 00f5d64c */
                iVar6 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
                    /* try { // try from 00f5d55c to 00f5d56b has its CatchHandler @ 00f5d658 */
                iVar8 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
                piVar10 = operator_new(8);
                lVar11 = puVar18[1];
                iVar6 = iVar6 + iVar5;
                iVar5 = iVar8 + iVar6;
                *piVar10 = iVar6;
                piVar10[1] = iVar5;
                *(int **)(lVar11 + uVar12 * 8) = piVar10;
                uVar12 = uVar12 + 1;
              } while (uVar16 != uVar12);
            }
          }
        }
        else {
          if ((char)param_4[1] != '\0') {
            uVar12 = uVar16;
            if (0 < (int)uVar7) {
              do {
                    /* try { // try from 00f5d3ec to 00f5d3ef has its CatchHandler @ 00f5d65c */
                (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
                uVar2 = (int)uVar12 - 1;
                uVar12 = (ulong)uVar2;
              } while (uVar2 != 0);
            }
            goto LAB_00f5d3f8;
          }
                    /* try { // try from 00f5d440 to 00f5d447 has its CatchHandler @ 00f5d640 */
          puVar17 = operator_new(0x18);
          *puVar17 = &PTR_LAB_013ed4c0;
          puVar17[1] = 0;
          puVar17[2] = (long)(int)uVar7;
          if (uVar7 == 0) {
            *puVar17 = &PTR_LAB_013eb858;
            goto joined_r0x00f5d3fc;
          }
          sVar14 = (long)(int)uVar7 << 2;
          pvVar9 = malloc(sVar14);
          puVar17[1] = pvVar9;
          memset(pvVar9,0,sVar14);
          *puVar17 = &PTR_LAB_013eb858;
          if (0 < (int)uVar7) {
            uVar12 = 0;
            iVar5 = 0;
            do {
                    /* try { // try from 00f5d4ac to 00f5d4af has its CatchHandler @ 00f5d650 */
              iVar6 = (**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
              iVar5 = iVar6 + iVar5;
              *(int *)(puVar17[1] + uVar12 * 4) = iVar5;
              uVar12 = uVar12 + 1;
            } while (uVar16 != uVar12);
          }
          if (uVar4 != 0) goto LAB_00f5d400;
LAB_00f5d5b0:
          puVar18 = (undefined8 *)0x0;
        }
                    /* try { // try from 00f5d5c0 to 00f5d5d7 has its CatchHandler @ 00f5d648 */
        (**(code **)(*param_4 + 0x18))(param_4,local_70,iVar1,uVar16,puVar18,puVar17);
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar3);
    }
    local_78 = &PTR_FUN_013ed378;
    if (local_70 != (undefined8 *)0x0) {
      free(local_70);
    }
  }
  return;
}

