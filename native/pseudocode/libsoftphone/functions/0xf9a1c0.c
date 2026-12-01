// rea decompile_all
// name: FUN_00f9a1c0
// address: 0xf9a1c0
// body: available
// range: 0xf9a1c0-0xf9a397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9a1c0(long *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  puVar5 = &local_50;
  FUN_00f98720();
  switch(*param_2) {
  case 1:
    if (*(int *)((long)param_1 + 0x24) < (int)param_1[4]) {
      lVar6 = (long)(int)param_1[4] + -1;
      uVar4 = *(uint *)(*(long *)(*param_1 + 0x38) + lVar6 * 4);
      if ((uVar4 & 0x3f) == 4) {
        uVar2 = uVar4 >> 6 & 0xff;
        uVar1 = uVar2 + (uVar4 >> 0x17);
        if ((((int)uVar2 <= (int)param_3) && ((int)param_3 <= (int)(uVar1 + 1))) ||
           (((int)param_3 <= (int)uVar2 && ((int)uVar2 <= (int)(param_3 + 1))))) {
          if ((int)param_3 <= (int)uVar2) {
            uVar2 = param_3;
          }
          if ((int)uVar1 <= (int)param_3) {
            uVar1 = param_3;
          }
          *(uint *)(*(long *)(*param_1 + 0x38) + lVar6 * 4) =
               uVar4 & 0x7fc000 | uVar4 & 0x3f | (uVar2 & 0xff) << 6 | (uVar1 - uVar2) * 0x800000;
          goto LAB_00f9a378;
        }
      }
    }
    uVar4 = param_3 << 6 | 4;
    break;
  case 2:
  case 3:
    uVar4 = param_3 << 6 | (uint)(*param_2 == 2) << 0x17 | 3;
    break;
  case 4:
    iVar3 = param_2[2];
    if (iVar3 < 0x40000) goto LAB_00f9a324;
    goto LAB_00f9a2b4;
  case 5:
    local_40 = *(undefined8 *)(param_2 + 2);
    puVar5 = &local_40;
    local_38 = 3;
    goto LAB_00f9a30c;
  case 6:
    local_50 = *(undefined8 *)(param_2 + 2);
    local_38 = 2;
    local_48 = 0x13;
    local_40 = local_50;
LAB_00f9a30c:
    iVar3 = FUN_00f9841c(param_1,&local_40,puVar5);
    if (iVar3 < 0x40000) {
LAB_00f9a324:
      uVar4 = param_3 << 6 | iVar3 << 0xe | 1;
    }
    else {
LAB_00f9a2b4:
      FUN_00f981f8(param_1,param_3 << 6 | 2);
      uVar4 = iVar3 << 6 | 0x2e;
    }
    break;
  case 7:
    if (param_2[2] != param_3) {
      uVar4 = param_2[2] << 0x17 | param_3 << 6;
      break;
    }
    goto LAB_00f9a378;
  default:
    goto switchD_00f9a208_caseD_8;
  case 0xc:
    uVar4 = *(uint *)(*(long *)(*param_1 + 0x38) + (long)param_2[2] * 4);
    *(uint *)(*(long *)(*param_1 + 0x38) + (long)param_2[2] * 4) =
         uVar4 & 0xffffc000 | uVar4 & 0x3f | (param_3 & 0xff) << 6;
    goto LAB_00f9a378;
  }
  FUN_00f981f8(param_1,uVar4);
LAB_00f9a378:
  param_2[2] = param_3;
  *param_2 = 7;
switchD_00f9a208_caseD_8:
  return;
}

