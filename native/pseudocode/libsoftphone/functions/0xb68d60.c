// rea decompile_all
// name: FUN_00b68d60
// address: 0xb68d60
// body: available
// range: 0xb68d60-0xb68fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b68d60(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  void *__s1;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar3 = *(uint *)(param_4 + 0x18);
  if (uVar3 != 0) {
    uVar14 = 0;
    lVar10 = *(long *)(param_4 + 0x10);
    do {
      plVar1 = (long *)(*(long *)(lVar10 + uVar14 * 8) + 0x10);
      local_70 = "uri";
      local_68 = 3;
      uVar6 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
      if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      puVar11 = *(undefined4 **)(lVar8 + 8);
      iVar7 = *(int *)(param_1 + 1);
      puVar2 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar2 = puVar11;
      }
      if ((puVar11[-1] == iVar7) &&
         ((iVar7 == 0 || (iVar7 = memcmp(puVar2,(void *)*param_1,(long)iVar7), iVar7 == 0)))) {
        local_70 = "sources";
        local_68 = 7;
        uVar6 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
        if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
          lVar8 = FUN_0122c33c();
        }
        uVar6 = *(uint *)(lVar8 + 0x18);
        if (uVar6 != 0) {
          uVar15 = 0;
          lVar8 = *(long *)(lVar8 + 0x10);
          do {
            lVar12 = *(long *)(lVar8 + uVar15 * 8);
            local_80 = &DAT_002bf363;
            local_78 = 4;
            lVar9 = FUN_008f6710(lVar12 + 0x20,&local_80);
            puVar11 = *(undefined4 **)(lVar9 + 8);
            iVar7 = *(int *)(param_2 + 1);
            puVar2 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              puVar2 = puVar11;
            }
            if ((puVar11[-1] == iVar7) &&
               ((iVar7 == 0 || (iVar7 = memcmp(puVar2,(void *)*param_2,(long)iVar7), iVar7 == 0))))
            {
              uVar4 = *(uint *)(lVar12 + 0x28);
              lVar9 = *(long *)(lVar12 + 0x20);
              if (uVar4 != 0) {
                uVar13 = 0;
                do {
                  __s1 = (void *)**(undefined8 **)(lVar9 + uVar13 * 8);
                  iVar5 = *(int *)((long)__s1 + -4);
                  iVar7 = iVar5;
                  if (1 < iVar5) {
                    iVar7 = 2;
                  }
                  if (iVar7 == 0) {
                    if (iVar5 == 2) goto LAB_00b68f50;
                  }
                  else {
                    iVar7 = memcmp(__s1,&DAT_00286a4e,(long)iVar7);
                    if (iVar7 == 0 && iVar5 == 2) goto LAB_00b68f50;
                  }
                  uVar13 = uVar13 + 1;
                  if (uVar4 == uVar13) {
                    return 1;
                  }
                } while( true );
              }
              uVar13 = 0;
LAB_00b68f50:
              if (((uint)uVar13 == uVar4) || (*(long *)(lVar9 + (long)(int)(uint)uVar13 * 8) == 0))
              {
                return 1;
              }
              local_88 = 2;
              local_90 = &DAT_00286a4e;
              lVar9 = FUN_008f6710(lVar12 + 0x20,&local_90);
              puVar11 = *(undefined4 **)(lVar9 + 8);
              iVar7 = *(int *)(param_3 + 1);
              puVar2 = &DAT_002bc31a;
              if (puVar11 != (undefined4 *)0x0) {
                puVar2 = puVar11;
              }
              if (puVar11[-1] == iVar7) {
                if (iVar7 == 0) {
                  return 1;
                }
                iVar7 = memcmp(puVar2,(void *)*param_3,(long)iVar7);
                if (iVar7 == 0) {
                  return 1;
                }
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != uVar6);
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar3);
  }
  return 0;
}

