// rea decompile_all
// name: FUN_00fcd6a4
// address: 0xfcd6a4
// body: available
// range: 0xfcd6a4-0xfcd8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcd6a4(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long local_68;
  
  if ((*(long *)param_1[9] != 0) ||
     (iVar3 = (**(code **)(*param_1 + 0x28))
                        (*param_1,0,(long *)param_1[9],
                         *(uint *)((long)param_1 + 0xb4) & 0x87f61 | 0x1e,0), iVar3 == 0)) {
    uVar5 = (ulong)*(uint *)((long)param_1 + 0x1c);
    if (*(uint *)(param_1 + 5) < *(uint *)((long)param_1 + 0x1c)) {
      if ((*(long *)(param_2 + 0x18) != 0) || (*(uint *)(param_1 + 5) < *(uint *)(param_2 + 0x28)))
      {
        local_68 = (long)*(int *)((long)param_1 + 0xbc) * uVar5;
        (**(code **)(*(long *)param_1[9] + 0x50))((long *)param_1[9],5,&local_68);
        uVar5 = (ulong)*(uint *)((long)param_1 + 0x1c);
        *(uint *)(param_1 + 5) = *(uint *)((long)param_1 + 0x1c);
      }
    }
    else if (param_2 == 0) {
      return 0;
    }
    while( true ) {
      uVar1 = *(uint *)(param_2 + 0x28);
      if (((uint)uVar5 < uVar1) || ((*(ushort *)(param_2 + 0x2c) >> 5 & 1) != 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((long)param_1 + 0xbc);
        lVar6 = (long)iVar3;
        if (uVar1 - 1 == 0) {
          uVar2 = *(uint *)(*(long *)(param_2 + 0x20) + 0x88);
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          uVar2 = (uVar2 >> 0x10 | uVar2 << 0x10) + 1;
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
          *(uint *)(*(long *)(param_2 + 8) + 0x18) = uVar2;
          *(uint *)(*(long *)(param_2 + 8) + 0x5c) = uVar2;
          *(undefined4 *)(*(long *)(param_2 + 8) + 0x60) = 0xae62d00;
          iVar3 = *(int *)((long)param_1 + 0xbc);
        }
        lVar7 = *(long *)(param_2 + 8);
        iVar3 = (**(code **)(*(long *)param_1[9] + 0x18))
                          ((long *)param_1[9],lVar7,iVar3,lVar6 * (ulong)(uVar1 - 1));
        if (uVar1 == 1) {
          lVar6 = *(long *)(lVar7 + 0x18);
          param_1[0x12] = *(long *)(lVar7 + 0x20);
          param_1[0x11] = lVar6;
        }
        if (*(uint *)((long)param_1 + 0x24) < uVar1) {
          *(uint *)((long)param_1 + 0x24) = uVar1;
        }
        plVar8 = (long *)param_1[0xe];
        *(int *)(param_1 + 0x1f) = (int)param_1[0x1f] + 1;
        if (plVar8 != (long *)0x0) {
          uVar9 = *(undefined8 *)(param_2 + 8);
          do {
            if ((*(uint *)(plVar8 + 6) < 7 &&
                 (1 << (ulong)(*(uint *)(plVar8 + 6) & 0x1f) & 0x61U) != 0) &&
               (uVar1 < *(uint *)(plVar8 + 3))) {
              if (*(long *)(*plVar8 + 0x18) != 0) {
                (*DAT_0141bc60)();
              }
              iVar4 = FUN_00fb5d30(plVar8,uVar1,uVar9,1);
              if (*(long *)(*plVar8 + 0x18) != 0) {
                (*DAT_0141bc70)(*(long *)(*plVar8 + 0x18));
              }
              if (iVar4 != 0) {
                *(int *)(plVar8 + 6) = iVar4;
              }
            }
            plVar8 = (long *)plVar8[8];
          } while (plVar8 != (long *)0x0);
        }
      }
      if ((iVar3 != 0) || (param_2 = *(long *)(param_2 + 0x18), param_2 == 0)) break;
      uVar5 = (ulong)*(uint *)((long)param_1 + 0x1c);
    }
  }
  return iVar3;
}

