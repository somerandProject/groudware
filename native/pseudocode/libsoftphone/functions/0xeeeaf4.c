// rea decompile_all
// name: FUN_00eeeaf4
// address: 0xeeeaf4
// body: available
// range: 0xeeeaf4-0xeeef67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeeaf4(short *param_1,undefined8 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  if (param_3 < 1) {
    iVar3 = 0;
    param_3 = 0;
LAB_00eeec18:
    iVar4 = 0;
LAB_00eeec1c:
    sVar6 = (short)iVar4;
    *param_1 = 0;
    param_1[1] = 0;
    if (iVar4 * 0x10000 < 1) goto LAB_00eeebe4;
LAB_00eeec34:
    sVar2 = (short)iVar3;
    sVar1 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)sVar6],8);
    param_1[2] = sVar1;
    param_1[3] = sVar6 - sVar1;
    if (iVar3 * 0x10000 < 1) goto LAB_00eeebfc;
LAB_00eeec74:
    iVar4 = FUN_00ee1824(param_2,&DAT_002e0073 + (byte)(&DAT_002e023b)[(int)sVar2],8);
    iVar3 = sVar2 - iVar4;
    sVar6 = (short)iVar3;
    if (iVar4 * 0x10000 < 1) goto LAB_00eeed08;
    sVar1 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)(short)iVar4],8);
    param_1[4] = sVar1;
    param_1[5] = (short)iVar4 - sVar1;
    if (iVar3 * 0x10000 < 1) goto LAB_00eeece8;
LAB_00eeed20:
    sVar1 = (short)param_3;
    sVar2 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)sVar6],8);
    param_1[6] = sVar2;
    param_1[7] = sVar6 - sVar2;
    if (param_3 * 0x10000 < 1) goto LAB_00eeed00;
LAB_00eeed60:
    iVar4 = FUN_00ee1824(param_2,&DAT_002e010b + (byte)(&DAT_002e023b)[(int)sVar1],8);
    iVar3 = sVar1 - iVar4;
    if (iVar4 * 0x10000 < 1) goto LAB_00eeee28;
    iVar5 = FUN_00ee1824(param_2,&DAT_002e0073 + (byte)(&DAT_002e023b)[(int)(short)iVar4],8);
    iVar4 = (short)iVar4 - iVar5;
    sVar6 = (short)iVar4;
    if (iVar5 * 0x10000 < 1) goto LAB_00eeee30;
    sVar1 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)(short)iVar5],8);
    param_1[8] = sVar1;
    param_1[9] = (short)iVar5 - sVar1;
    if (iVar4 * 0x10000 < 1) goto LAB_00eeee04;
LAB_00eeee48:
    sVar1 = (short)iVar3;
    sVar2 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)sVar6],8);
    param_1[10] = sVar2;
    param_1[0xb] = sVar6 - sVar2;
    if (iVar3 * 0x10000 < 1) goto LAB_00eeee1c;
LAB_00eeee88:
    iVar4 = FUN_00ee1824(param_2,&DAT_002e0073 + (byte)(&DAT_002e023b)[(int)sVar1],8);
    iVar3 = sVar1 - iVar4;
    sVar6 = (short)iVar3;
    if (0 < iVar4 * 0x10000) {
      sVar1 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)(short)iVar4],8);
      param_1[0xc] = sVar1;
      param_1[0xd] = (short)iVar4 - sVar1;
      goto joined_r0x00eeeef8;
    }
  }
  else {
    iVar3 = FUN_00ee1824(param_2,&DAT_002e01a3 + (byte)(&DAT_002e023b)[param_3],8);
    param_3 = param_3 - iVar3;
    if (iVar3 * 0x10000 < 1) {
      iVar3 = 0;
      goto LAB_00eeec18;
    }
    iVar4 = FUN_00ee1824(param_2,&DAT_002e010b + (byte)(&DAT_002e023b)[(int)(short)iVar3],8);
    iVar3 = (short)iVar3 - iVar4;
    if (iVar4 * 0x10000 < 1) goto LAB_00eeec18;
    iVar5 = FUN_00ee1824(param_2,&DAT_002e0073 + (byte)(&DAT_002e023b)[(int)(short)iVar4],8);
    iVar4 = (short)iVar4 - iVar5;
    sVar6 = (short)iVar4;
    if (iVar5 * 0x10000 < 1) goto LAB_00eeec1c;
    sVar1 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)(short)iVar5],8);
    *param_1 = sVar1;
    param_1[1] = (short)iVar5 - sVar1;
    if (0 < iVar4 * 0x10000) goto LAB_00eeec34;
LAB_00eeebe4:
    sVar2 = (short)iVar3;
    param_1[2] = 0;
    param_1[3] = 0;
    if (0 < iVar3 * 0x10000) goto LAB_00eeec74;
LAB_00eeebfc:
    iVar3 = 0;
LAB_00eeed08:
    sVar6 = (short)iVar3;
    param_1[4] = 0;
    param_1[5] = 0;
    if (0 < iVar3 * 0x10000) goto LAB_00eeed20;
LAB_00eeece8:
    sVar1 = (short)param_3;
    param_1[6] = 0;
    param_1[7] = 0;
    if (0 < param_3 * 0x10000) goto LAB_00eeed60;
LAB_00eeed00:
    iVar3 = 0;
LAB_00eeee28:
    iVar4 = 0;
LAB_00eeee30:
    sVar6 = (short)iVar4;
    param_1[8] = 0;
    param_1[9] = 0;
    if (0 < iVar4 * 0x10000) goto LAB_00eeee48;
LAB_00eeee04:
    sVar1 = (short)iVar3;
    param_1[10] = 0;
    param_1[0xb] = 0;
    if (0 < iVar3 * 0x10000) goto LAB_00eeee88;
LAB_00eeee1c:
    iVar3 = 0;
  }
  sVar6 = (short)iVar3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
joined_r0x00eeeef8:
  if (iVar3 * 0x10000 < 1) {
    sVar6 = 0;
    param_1[0xe] = 0;
  }
  else {
    sVar1 = FUN_00ee1824(param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[(int)sVar6],8);
    param_1[0xe] = sVar1;
    sVar6 = sVar6 - sVar1;
  }
  param_1[0xf] = sVar6;
  return;
}

