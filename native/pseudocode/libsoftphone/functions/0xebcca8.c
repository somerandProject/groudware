// rea decompile_all
// name: FUN_00ebcca8
// address: 0xebcca8
// body: available
// range: 0xebcca8-0xebd1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ebd0c8) */

void FUN_00ebcca8(long param_1)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  void *local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  void *local_88;
  int *local_80 [2];
  int *local_70;
  undefined4 local_68;
  
  uVar11 = (ulong)*(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) != 0) {
    plVar1 = (long *)(param_1 + 0x10);
    do {
      while( true ) {
        uVar11 = uVar11 - 1;
        plVar12 = *(long **)(*plVar1 + uVar11 * 8);
        plVar10 = (long *)*plVar12;
        if ((*(int *)((long)plVar10 + -4) == 0xb) &&
           (*plVar10 == 0x746e6f633a6e696a && *(long *)((long)plVar10 + 3) == 0x746e65746e6f633a))
        break;
LAB_00ebcebc:
        FUN_0122b888(&local_88,plVar1,uVar11 & 0xffffffff);
        pvVar8 = local_88;
        if (local_88 != (void *)0x0) {
          FUN_0122c6f4(local_88);
          operator_delete(pvVar8);
        }
        local_88 = (void *)0xffffffffffffffff;
        if ((int)uVar11 == 0) goto LAB_00ebcfd8;
      }
      local_70 = (int *)0x2be468;
      local_68 = 7;
      FUN_0121c414(local_80,&local_70);
      uVar6 = *(uint *)(plVar12 + 5);
      if (uVar6 != 0) {
        uVar13 = 0;
        lVar14 = plVar12[4];
        do {
          pvVar8 = (void *)**(undefined8 **)(lVar14 + uVar13 * 8);
          iVar7 = *(int *)((long)pvVar8 + -4);
          bVar4 = iVar7 == 0xb;
          iVar5 = iVar7;
          if (10 < iVar7) {
            iVar5 = 0xb;
          }
          if (iVar5 != 0) {
            iVar5 = memcmp(pvVar8,"disposition",(long)iVar5);
            bVar4 = false;
            if (iVar5 == 0) {
              bVar4 = iVar7 == 0xb;
            }
          }
          if (bVar4) {
            if ((-1 < (int)uVar13) && ((int)uVar13 < (int)uVar6)) {
              piVar9 = *(int **)(*(long *)(lVar14 + uVar13 * 8) + 8);
              if (piVar9[-1] != 0) {
                FUN_013a0a00(1,piVar9 + -2);
              }
              goto LAB_00ebcdf4;
            }
            break;
          }
          uVar13 = uVar13 + 1;
        } while (uVar6 != uVar13);
      }
                    /* try { // try from 00ebcde8 to 00ebcdef has its CatchHandler @ 00ebd274 */
      piVar9 = (int *)FUN_0121b69c(local_80);
LAB_00ebcdf4:
      iVar5 = piVar9[-1];
      if (iVar5 == 7) {
        if (*piVar9 == 0x73736573 && *(int *)((long)piVar9 + 3) == 0x6e6f6973) {
          plVar12 = plVar12 + 2;
          local_70 = (int *)0x270d52;
          local_68 = 0xd;
                    /* try { // try from 00ebcf08 to 00ebcf17 has its CatchHandler @ 00ebd208 */
          uVar6 = FUN_0122bc3c(plVar12,&local_70,0xffffffff);
          if (((int)uVar6 < 0) || (*(long *)(*plVar12 + (ulong)uVar6 * 8) == 0)) {
            local_70 = (int *)0x273fd2;
            local_68 = 0xe;
                    /* try { // try from 00ebcf68 to 00ebcf77 has its CatchHandler @ 00ebd204 */
            uVar6 = FUN_0122bc3c(plVar12,&local_70,0xffffffff);
            if (((int)uVar6 < 0) || (*(long *)(*plVar12 + (ulong)uVar6 * 8) == 0)) {
              local_70 = (int *)0x2cac0e;
              local_68 = 0xe;
                    /* try { // try from 00ebcfa8 to 00ebcfb7 has its CatchHandler @ 00ebd200 */
              uVar6 = FUN_0122bc3c(plVar12,&local_70,0xffffffff);
              if ((int)uVar6 < 0) {
                lVar14 = 0;
              }
              else {
                lVar14 = *(long *)(*plVar12 + (ulong)uVar6 * 8);
              }
              bVar4 = lVar14 == 0;
            }
            else {
              bVar4 = false;
            }
          }
          else {
            bVar4 = false;
          }
        }
        else {
          bVar4 = true;
        }
        iVar5 = piVar9[-1];
      }
      else {
        bVar4 = true;
      }
      if (iVar5 != 0) {
        iVar5 = FUN_013a0a00(0xffffffff,piVar9 + -2);
        if (iVar5 == 1) {
          operator_delete__(piVar9 + -2);
        }
      }
      FUN_0121c4d4(local_80);
      if (bVar4) goto LAB_00ebcebc;
    } while ((int)uVar11 != 0);
LAB_00ebcfd8:
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar5 = 0;
      bVar4 = false;
      bVar3 = false;
      do {
        local_70 = (int *)0x2b2686;
        local_68 = 0xf;
        plVar12 = (long *)(*(long *)(*plVar1 + (long)iVar5 * 8) + 0x10);
        uVar6 = FUN_0122bc3c(plVar12,&local_70,0xffffffff);
        if (((int)uVar6 < 0) || (lVar14 = *(long *)(*plVar12 + (ulong)uVar6 * 8), lVar14 == 0)) {
LAB_00ebd168:
          FUN_0122b888(&local_b0,plVar1,iVar5);
          pvVar8 = local_b0;
          if (local_b0 != (void *)0x0) {
            FUN_0122c6f4(local_b0);
            operator_delete(pvVar8);
          }
          local_b0 = (void *)0xffffffffffffffff;
        }
        else {
          if (bVar3) {
            if (bVar4) {
              bVar4 = true;
              bVar3 = true;
              goto LAB_00ebd168;
            }
LAB_00ebd0cc:
            local_a8 = "media";
            local_a0 = 5;
                    /* try { // try from 00ebd0e4 to 00ebd0ef has its CatchHandler @ 00ebd238 */
            FUN_00bbe674(&local_70,lVar14 + 0x20,&local_a8);
            bVar4 = false;
            if (local_70[-1] != 0) {
              if (local_70[-1] == 5) {
                bVar4 = *local_70 == 0x65646976 && (char)local_70[1] == 'o';
              }
              piVar9 = local_70 + -2;
              iVar7 = FUN_013a0a00(0xffffffff,piVar9);
              if (iVar7 == 1) {
                operator_delete__(piVar9);
              }
            }
            bVar2 = bVar4;
            if (!bVar3) goto LAB_00ebd1a8;
            if (!bVar4) goto LAB_00ebd168;
            bVar4 = true;
          }
          else {
            local_98 = "media";
            local_90 = 5;
            FUN_00bbe674(local_80,lVar14 + 0x20,&local_98);
            if ((local_80[0][-1] == 5) &&
               (*local_80[0] == 0x69647561 && (char)local_80[0][1] == 'o')) {
              bVar3 = true;
              bVar2 = true;
            }
            else {
              if (!bVar4) goto LAB_00ebd0cc;
              bVar3 = false;
              bVar4 = true;
              bVar2 = false;
            }
LAB_00ebd1a8:
            if (local_80[0][-1] != 0) {
              piVar9 = local_80[0] + -2;
              iVar7 = FUN_013a0a00(0xffffffff,piVar9);
              if (iVar7 == 1) {
                operator_delete__(piVar9);
              }
            }
            if (!bVar2) goto LAB_00ebd168;
          }
          iVar5 = iVar5 + 1;
        }
      } while (iVar5 != *(int *)(param_1 + 0x18));
    }
  }
  return;
}

