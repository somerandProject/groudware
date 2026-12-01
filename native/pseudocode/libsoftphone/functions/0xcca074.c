// rea decompile_all
// name: FUN_00cca074
// address: 0xcca074
// body: available
// range: 0xcca074-0xcca3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cca074(long param_1,long *param_2)

{
  undefined4 *__s1;
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  int local_28 [2];
  
  plVar4 = (long *)*param_2;
  if (plVar4 == (long *)0x0) {
LAB_00cca0e4:
    plVar4 = (long *)0x0;
    plVar5 = (long *)0x0;
  }
  else {
    plVar4 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4);
    if (plVar4 == (long *)0x0) {
      if ((long *)*param_2 == (long *)0x0) goto LAB_00cca0e4;
      plVar5 = (long *)(**(code **)(*(long *)*param_2 + 0x18))();
      plVar4 = (long *)0x0;
      if (plVar5 != (long *)0x0) goto LAB_00cca0b8;
    }
    else {
      plVar5 = (long *)0x0;
LAB_00cca0b8:
      *param_2 = 0;
    }
  }
  switch(*(undefined4 *)(param_1 + 0xdc)) {
  case 0:
    if (plVar5 == (long *)0x0) break;
    iVar3 = *(int *)(param_1 + 0x228);
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x220) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 0x220);
    }
    puVar6 = &DAT_002bc31a;
    if ((undefined4 *)plVar5[1] != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)plVar5[1];
    }
    if (((int)plVar5[2] == iVar3) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar6,puVar1,(long)iVar3), iVar3 == 0)))) {
                    /* try { // try from 00cca1c4 to 00cca1cf has its CatchHandler @ 00cca3fc */
      local_68 = plVar5;
      FUN_00ccbcf8(param_1,&local_68);
      (**(code **)(*plVar5 + 8))(plVar5);
      local_68 = (long *)0xffffffffffffffff;
      if (plVar4 == (long *)0x0) {
        return;
      }
      goto LAB_00cca2ac;
    }
    goto LAB_00cca298;
  case 2:
  case 4:
    if (plVar5 == (long *)0x0) {
      if (plVar4 == (long *)0x0) {
        return;
      }
                    /* try { // try from 00cca2d8 to 00cca2e3 has its CatchHandler @ 00cca454 */
      local_88 = plVar4;
      FUN_00ccc728(param_1,&local_88);
      if (local_88 == (long *)0x0) {
        return;
      }
      (**(code **)(*local_88 + 8))();
      return;
    }
    iVar3 = *(int *)(param_1 + 0x228);
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x220) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 0x220);
    }
    puVar6 = &DAT_002bc31a;
    if ((undefined4 *)plVar5[1] != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)plVar5[1];
    }
    if (((int)plVar5[2] == iVar3) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar6,puVar1,(long)iVar3), iVar3 == 0)))) {
                    /* try { // try from 00cca308 to 00cca313 has its CatchHandler @ 00cca434 */
      local_78 = plVar5;
      FUN_00ccbcf8(param_1,&local_78);
      (**(code **)(*plVar5 + 8))(plVar5);
      local_78 = (long *)0xffffffffffffffff;
    }
    else {
                    /* try { // try from 00cca154 to 00cca15f has its CatchHandler @ 00cca480 */
      local_80 = plVar5;
      FUN_00ccc560(param_1,&local_80);
      (**(code **)(*plVar5 + 8))(plVar5);
      local_80 = (long *)0xffffffffffffffff;
    }
    break;
  case 3:
    if (plVar5 != (long *)0x0) {
      puVar6 = *(undefined4 **)(param_1 + 0x230);
      iVar3 = *(int *)(param_1 + 0x238);
      puVar1 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        puVar1 = puVar6;
      }
      __s1 = &DAT_002bc31a;
      if ((undefined4 *)plVar5[1] != (undefined4 *)0x0) {
        __s1 = (undefined4 *)plVar5[1];
      }
      if (((int)plVar5[2] == iVar3) &&
         ((iVar3 == 0 || (iVar3 = memcmp(__s1,puVar1,(long)iVar3), iVar3 == 0)))) {
        *(undefined4 *)(param_1 + 0x238) = 0;
        *(undefined1 *)puVar6 = 0;
        local_28[0] = 0;
        local_48 = (undefined4)plVar5[0x11];
        local_50 = &DAT_002bc31a;
        if ((undefined4 *)plVar5[0x10] != (undefined4 *)0x0) {
          local_50 = (undefined4 *)plVar5[0x10];
        }
                    /* try { // try from 00cca36c to 00cca3cb has its CatchHandler @ 00cca41c */
        bVar2 = FUN_00cc4b98(local_28,&local_50);
        if ((bVar2 & local_28[0] == 200) == 1) {
          if (*(int *)(param_1 + 0x248) == 0) {
            FUN_00ccc8cc(param_1,4);
          }
        }
        else {
          local_58 = 0x19;
          local_60 = "Unexpected response code.";
          FUN_00cccb20(param_1,2,&local_60);
        }
        goto LAB_00cca298;
      }
    }
    if (plVar4 != (long *)0x0) {
      iVar3 = *(int *)(param_1 + 0x248);
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x240) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0x240);
      }
      puVar6 = &DAT_002bc31a;
      if ((undefined4 *)plVar4[8] != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)plVar4[8];
      }
      if (((int)plVar4[9] == iVar3) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar6,puVar1,(long)iVar3), iVar3 == 0)))) {
                    /* try { // try from 00cca26c to 00cca277 has its CatchHandler @ 00cca3d0 */
        local_70 = plVar4;
        FUN_00ccc370(param_1,&local_70);
        (**(code **)(*plVar4 + 8))(plVar4);
        plVar4 = (long *)0x0;
        local_70 = (long *)0xffffffffffffffff;
      }
    }
  default:
    if (plVar5 != (long *)0x0) {
LAB_00cca298:
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if (plVar4 == (long *)0x0) {
    return;
  }
LAB_00cca2ac:
                    /* WARNING: Could not recover jumptable at 0x00cca2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 8))(plVar4);
  return;
}

