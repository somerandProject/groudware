// rea decompile_all
// name: FUN_010a4c58
// address: 0x10a4c58
// body: available
// range: 0x10a4c58-0x10a4ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a4c58(long *param_1,undefined8 *param_2,undefined2 param_3)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char *local_68;
  uint uStack_60;
  undefined4 uStack_5c;
  ulong local_58;
  char *local_50;
  undefined8 uStack_48;
  
  uVar4 = *(uint *)(param_2 + 1);
  pcVar3 = (char *)*param_2;
  lVar6 = 0;
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  param_1[5] = (long)param_1 + 0x34;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  do {
    if (-lVar6 == (long)(int)uVar4) goto LAB_010a4db4;
    lVar1 = lVar6 + (long)(int)uVar4 + -1;
    lVar6 = lVar6 + -1;
  } while (pcVar3[lVar1] != ':');
  uVar5 = (uint)lVar6;
  if ((uVar5 != 0) && (0 < (int)(uVar4 + uVar5))) {
    if (*pcVar3 == '[') {
      if (pcVar3[(uVar4 + uVar5) - 1] != ']') {
        if (uVar4 != 0) goto LAB_010a4d18;
        goto LAB_010a4d40;
      }
    }
    else {
      if (uVar4 == 0) {
LAB_010a4d40:
        uVar2 = 0;
      }
      else if (*pcVar3 == ':') {
        uVar2 = 0;
      }
      else {
LAB_010a4d18:
        uVar2 = 0;
        do {
          if ((ulong)uVar4 - 1 == uVar2) {
            uVar2 = (ulong)uVar4;
            break;
          }
          lVar6 = uVar2 + 1;
          uVar2 = uVar2 + 1;
        } while (pcVar3[lVar6] != ':');
      }
      if ((uVar4 - (int)uVar2) + uVar5 != 0) goto LAB_010a4db4;
    }
    uStack_60 = ~uVar5;
    local_58 = 0;
    local_68 = pcVar3 + (int)(uVar4 + uVar5 + 1);
    uStack_48 = CONCAT44(uStack_5c,uStack_60);
                    /* try { // try from 010a4d7c to 010a4d93 has its CatchHandler @ 010a4ed8 */
    local_50 = local_68;
    uVar2 = FUN_01051de8(&local_58,0,0xffff,&local_50,&local_68);
    uVar4 = uVar4 + uVar5;
    if (((uVar2 & 1) != 0) && (uStack_60 == 0)) {
      if ((local_58 & 0xffff) != 0) {
        param_3 = (short)local_58;
      }
    }
  }
LAB_010a4db4:
  if (((uVar4 == 0) || (*pcVar3 != '[')) || (pcVar3[(long)(int)uVar4 + -1] != ']')) {
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
    local_50 = pcVar3;
    uVar2 = FUN_010a3e10(param_1 + 2,&local_50,0x2e);
    if ((uVar2 & 1) != 0) goto LAB_010a4ebc;
    if (uVar4 != 0) goto LAB_010a4e20;
LAB_010a4e64:
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
    local_50 = pcVar3;
    uVar2 = FUN_010a40e0((long)param_1 + 0x14,&local_50,0x2e,0x3a);
    if ((uVar2 & 1) != 0) goto LAB_010a4ebc;
    if (uVar4 != 0) goto LAB_010a4e84;
  }
  else {
    local_50 = pcVar3 + 1;
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4 - 2);
                    /* try { // try from 010a4de8 to 010a4e7b has its CatchHandler @ 010a4ee0 */
    uVar2 = FUN_010a3e10(param_1 + 2,&local_50,0x2e);
    if ((uVar2 & 1) != 0) goto LAB_010a4ebc;
LAB_010a4e20:
    if ((*pcVar3 != '[') || (pcVar3[(long)(int)uVar4 + -1] != ']')) goto LAB_010a4e64;
    local_50 = pcVar3 + 1;
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar4 - 2);
    uVar2 = FUN_010a40e0((long)param_1 + 0x14,&local_50,0x2e,0x3a);
    if ((uVar2 & 1) != 0) goto LAB_010a4ebc;
LAB_010a4e84:
    if ((*pcVar3 == '[') && (pcVar3[(long)(int)uVar4 + -1] == ']')) {
      uVar4 = uVar4 - 2;
      pcVar3 = pcVar3 + 1;
    }
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                    /* try { // try from 010a4eb0 to 010a4ebb has its CatchHandler @ 010a4edc */
  local_50 = pcVar3;
  FUN_0121cc9c(param_1,&local_50);
LAB_010a4ebc:
  *(undefined2 *)((long)param_1 + 0x24) = param_3;
  return;
}

