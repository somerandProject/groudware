// rea decompile_all
// name: FUN_00b3b6c4
// address: 0xb3b6c4
// body: available
// range: 0xb3b6c4-0xb3b85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b3b6c4(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *__s1;
  undefined4 *__s2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  char *local_70;
  undefined4 local_68;
  
  iVar4 = (int)param_1[1];
  if (iVar4 == (int)param_2[1]) {
    if (iVar4 == 0) {
      uVar6 = 1;
    }
    else {
      lVar9 = *param_1;
      lVar1 = lVar9 + (long)iVar4 * 0x20;
      do {
        iVar4 = FUN_00b3f804(param_2,lVar9);
        if (iVar4 == (int)param_2[1]) goto LAB_00b3b830;
        iVar4 = FUN_00b3f804(param_2,lVar9);
        bVar3 = iVar4 == (int)param_2[1];
        local_70 = "this->find(key)";
        puVar2 = (undefined8 *)0x0;
        if (!bVar3) {
          puVar2 = (undefined8 *)(*param_2 + (long)iVar4 * 0x20 + 0x10);
        }
        local_68 = 0xf;
        FUN_0107f7f8(bVar3,&local_70,"/builds/master/acrobits/ali/src/ali_array_map.h",0x25d0000002f
                    );
        plVar10 = (long *)*puVar2;
        plVar11 = *(long **)(lVar9 + 0x10);
        iVar4 = (int)plVar10[1];
        if (iVar4 != (int)plVar11[1]) goto LAB_00b3b830;
        lVar8 = (long)iVar4 * 0x28;
        lVar12 = (long)iVar4 + 1;
        lVar7 = *plVar11 + lVar8;
        lVar8 = *plVar10 + lVar8;
        while( true ) {
          lVar7 = lVar7 + -0x28;
          lVar8 = lVar8 + -0x28;
          lVar12 = lVar12 + -1;
          if (lVar12 == 0) break;
          uVar5 = FUN_00b40870(lVar8,lVar7);
          if ((uVar5 & 1) == 0) goto LAB_00b3b830;
        }
        iVar4 = (int)plVar10[3];
        __s1 = &DAT_002bc31a;
        if ((undefined4 *)plVar10[2] != (undefined4 *)0x0) {
          __s1 = (undefined4 *)plVar10[2];
        }
        __s2 = &DAT_002bc31a;
        if ((undefined4 *)plVar11[2] != (undefined4 *)0x0) {
          __s2 = (undefined4 *)plVar11[2];
        }
        if ((iVar4 != (int)plVar11[3]) ||
           ((iVar4 != 0 && (iVar4 = memcmp(__s1,__s2,(long)iVar4), iVar4 != 0)))) goto LAB_00b3b830;
        lVar9 = lVar9 + 0x20;
        uVar6 = 1;
      } while (lVar9 != lVar1);
    }
  }
  else {
LAB_00b3b830:
    uVar6 = 0;
  }
  return uVar6;
}

