// rea decompile_all
// name: FUN_00fc25d8
// address: 0xfc25d8
// body: available
// range: 0xfc25d8-0xfc291b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fc25d8(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x5c);
    if (((iVar3 != -0x5fd65969) && (iVar3 != -0xfc486fa)) && (iVar3 != 0x4b771290)) {
      FUN_00fb2bac(0x15,"API call with %s database connection pointer","invalid");
      FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1f7d0,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      return 0x15;
    }
    if (*(long *)(param_1 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    iVar3 = *(int *)(param_1 + 0x28);
    if (0 < iVar3) {
      lVar6 = 0;
      lVar9 = 8;
      do {
        lVar2 = *(long *)(*(long *)(param_1 + 0x20) + lVar9);
        if (((lVar2 != 0) && (*(char *)(lVar2 + 0x11) != '\0')) &&
           (*(int *)(lVar2 + 0x14) = *(int *)(lVar2 + 0x14) + 1, *(char *)(lVar2 + 0x12) == '\0')) {
          FUN_00fd3bb8();
          iVar3 = *(int *)(param_1 + 0x28);
        }
        lVar6 = lVar6 + 1;
        lVar9 = lVar9 + 0x20;
      } while (lVar6 < iVar3);
      if (0 < iVar3) {
        lVar6 = 0;
        do {
          lVar9 = *(long *)(*(long *)(param_1 + 0x20) + lVar6 * 0x20 + 0x18);
          if ((lVar9 != 0) && (plVar12 = *(long **)(lVar9 + 0x10), plVar12 != (long *)0x0)) {
            do {
              if ((*(byte *)(plVar12[2] + 0x46) >> 4 & 1) != 0) {
                plVar4 = (long *)(plVar12[2] + 0x58);
                plVar7 = (long *)*plVar4;
                if (plVar7 != (long *)0x0) {
                  if (*plVar7 != param_1) {
                    do {
                      plVar4 = plVar7;
                      plVar7 = (long *)plVar4[5];
                      if (plVar7 == (long *)0x0) goto LAB_00fc26f4;
                    } while (*plVar7 != param_1);
                    plVar4 = plVar4 + 5;
                  }
                  lVar9 = plVar7[3];
                  *plVar4 = plVar7[5];
                  iVar3 = (int)lVar9 + -1;
                  lVar9 = *plVar7;
                  *(int *)(plVar7 + 3) = iVar3;
                  if (iVar3 == 0) {
                    if ((long *)plVar7[2] != (long *)0x0) {
                      (**(code **)(*(long *)plVar7[2] + 0x20))();
                    }
                    FUN_00faf0e0(lVar9,plVar7);
                  }
                }
              }
LAB_00fc26f4:
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
            iVar3 = *(int *)(param_1 + 0x28);
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < iVar3);
      }
    }
    puVar8 = *(undefined8 **)(param_1 + 0x1d0);
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    if (puVar8 != (undefined8 *)0x0) {
      for (lVar6 = *(long *)(param_1 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x58)) {
        *(ushort *)(lVar6 + 0x8c) = *(ushort *)(lVar6 + 0x8c) | 8;
      }
      do {
        iVar3 = *(int *)(puVar8 + 3);
        puVar11 = (undefined8 *)puVar8[5];
        uVar10 = *puVar8;
        *(int *)(puVar8 + 3) = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          if ((long *)puVar8[2] != (long *)0x0) {
            (**(code **)(*(long *)puVar8[2] + 0x20))();
          }
          FUN_00faf0e0(uVar10,puVar8);
        }
        puVar8 = puVar11;
      } while (puVar11 != (undefined8 *)0x0);
      iVar3 = *(int *)(param_1 + 0x28);
    }
    if (0 < iVar3) {
      lVar6 = 0;
      lVar9 = 8;
      do {
        lVar2 = *(long *)(*(long *)(param_1 + 0x20) + lVar9);
        if (((lVar2 != 0) && (*(char *)(lVar2 + 0x11) != '\0')) &&
           (iVar1 = *(int *)(lVar2 + 0x14) + -1, *(int *)(lVar2 + 0x14) = iVar1, iVar1 == 0)) {
          FUN_00fd3ca0();
          iVar3 = *(int *)(param_1 + 0x28);
        }
        lVar6 = lVar6 + 1;
        lVar9 = lVar9 + 0x20;
      } while (lVar6 < iVar3);
    }
    FUN_00fdb0a8(param_1,0x88);
    if (param_2 == 0) {
      if (*(long *)(param_1 + 8) != 0) {
LAB_00fc2870:
        FUN_00fb4388(param_1,5,"unable to close due to unfinalized statements or unfinished backups"
                    );
        if (*(long *)(param_1 + 0x18) == 0) {
          return 5;
        }
        (*DAT_0141bc70)();
        return 5;
      }
      uVar5 = (ulong)*(uint *)(param_1 + 0x28);
      if (0 < (int)*(uint *)(param_1 + 0x28)) {
        plVar12 = (long *)(*(long *)(param_1 + 0x20) + 8);
        do {
          if ((*plVar12 != 0) && (*(int *)(*plVar12 + 0x18) != 0)) goto LAB_00fc2870;
          uVar5 = uVar5 - 1;
          plVar12 = plVar12 + 4;
        } while (uVar5 != 0);
      }
    }
    *(undefined4 *)(param_1 + 0x5c) = 0x64cffc7f;
    FUN_00fb6fbc(param_1);
  }
  return 0;
}

