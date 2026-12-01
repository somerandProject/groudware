// rea decompile_all
// name: FUN_01359d58
// address: 0x1359d58
// body: available
// range: 0x1359d58-0x135a073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01359d58(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar6 = (long *)*param_1;
  if ((plVar6 == (long *)0x0) || (plVar6[3] != plVar6[4])) {
joined_r0x01359dfc:
    if (param_2 == (long *)0x0) goto LAB_01359e00;
LAB_01359da0:
    if ((param_2[3] == param_2[4]) && (iVar2 = (**(code **)(*param_2 + 0x48))(param_2), iVar2 == -1)
       ) goto LAB_01359e00;
    if (plVar6 != (long *)0x0) goto LAB_01359e24;
  }
  else {
    iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6);
    if (iVar2 == -1) {
      plVar6 = (long *)0x0;
      *param_1 = 0;
      goto joined_r0x01359dfc;
    }
    plVar6 = (long *)*param_1;
    if (param_2 != (long *)0x0) goto LAB_01359da0;
LAB_01359e00:
    if (plVar6 == (long *)0x0) {
LAB_01359e24:
      iVar2 = 0;
      uVar4 = 6;
      goto LAB_01359e58;
    }
    param_2 = (long *)0x0;
  }
  plVar6 = (long *)*param_1;
  if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
    uVar4 = (**(code **)(*plVar6 + 0x48))();
    if ((uVar4 >> 7 & 1) == 0) goto LAB_01359e40;
  }
  else {
    bVar1 = *(byte *)plVar6[3];
    uVar4 = (uint)bVar1;
    if (-1 < (char)bVar1) {
LAB_01359e40:
      if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar4 & 0xff) * 8) >> 6 & 1) != 0) {
        uVar4 = (**(code **)(*param_4 + 0x48))(param_4,uVar4,0);
        plVar6 = (long *)*param_1;
        uVar4 = uVar4 & 0xff;
        if (plVar6[3] == plVar6[4]) {
          (**(code **)(*plVar6 + 0x50))(plVar6);
        }
        else {
          plVar6[3] = plVar6[3] + 1;
        }
        while( true ) {
          plVar6 = (long *)*param_1;
          if ((plVar6 != (long *)0x0) && (plVar6[3] == plVar6[4])) {
            iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6);
            if (iVar2 == -1) {
              plVar6 = (long *)0x0;
              *param_1 = 0;
            }
            else {
              plVar6 = (long *)*param_1;
            }
          }
          plVar5 = param_2;
          if ((param_2 != (long *)0x0) && (param_2[3] == param_2[4])) {
            iVar2 = (**(code **)(*param_2 + 0x48))(param_2);
            plVar5 = (long *)0x0;
            if (iVar2 != -1) {
              plVar5 = param_2;
            }
          }
          iVar2 = uVar4 - 0x30;
          plVar7 = (long *)*param_1;
          if (((plVar6 == (long *)0x0) == (plVar5 == (long *)0x0)) || (param_5 < 2)) break;
          if ((byte *)plVar7[3] == (byte *)plVar7[4]) {
            uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
            if ((uVar4 >> 7 & 1) != 0) {
              return iVar2;
            }
          }
          else {
            bVar1 = *(byte *)plVar7[3];
            uVar4 = (uint)bVar1;
            if ((char)bVar1 < '\0') {
              return iVar2;
            }
          }
          if (((uint)*(undefined8 *)(param_4[2] + (ulong)(uVar4 & 0xff) * 8) >> 6 & 1) == 0) {
            return iVar2;
          }
          uVar4 = (**(code **)(*param_4 + 0x48))(param_4,uVar4,0);
          plVar6 = (long *)*param_1;
          if (plVar6[3] == plVar6[4]) {
            (**(code **)(*plVar6 + 0x50))(plVar6);
          }
          else {
            plVar6[3] = plVar6[3] + 1;
          }
          param_5 = param_5 + -1;
          uVar4 = iVar2 * 10 + (uVar4 & 0xff);
          param_2 = plVar5;
        }
        if ((plVar7 != (long *)0x0) && (plVar7[3] == plVar7[4])) {
          iVar3 = (**(code **)(*plVar7 + 0x48))(plVar7);
          if (iVar3 == -1) {
            plVar7 = (long *)0x0;
            *param_1 = 0;
          }
          else {
            plVar7 = (long *)*param_1;
          }
        }
        if ((plVar5 == (long *)0x0) ||
           ((plVar5[3] == plVar5[4] && (iVar3 = (**(code **)(*plVar5 + 0x48))(plVar5), iVar3 == -1))
           )) {
          if (plVar7 != (long *)0x0) {
            return iVar2;
          }
        }
        else if (plVar7 == (long *)0x0) {
          return iVar2;
        }
        uVar4 = 2;
        goto LAB_01359e58;
      }
    }
  }
  iVar2 = 0;
  uVar4 = 4;
LAB_01359e58:
  *param_3 = *param_3 | uVar4;
  return iVar2;
}

