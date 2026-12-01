// rea decompile_all
// name: FUN_01220554
// address: 0x1220554
// body: available
// range: 0x1220554-0x122080b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_01220554(double *param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  short sVar9;
  ulong uVar10;
  uint uVar11;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  bVar5 = true;
  sVar4 = (short)(param_2 >> 0x20);
  uVar3 = (ushort)(param_2 >> 0x30);
  if ((((int)(param_2 >> 0x10) - 1U & 0xffff) < 0xc) && (0 < sVar4)) {
    uVar10 = param_2 >> 0x10 & 0xffff;
    if (((int)uVar10 == 2) &&
       ((uVar11 = (int)param_2 * 0x5c29 + 0x510,
        (uVar11 * 0x1000 & 0xffff | uVar11 >> 4 & 0xfff) < 0xa3 ||
        (((param_2 & 3) == 0 && (((int)param_2 + ((int)(short)param_2 / 100) * -100 & 0xffffU) != 0)
         ))))) {
      sVar9 = 0x1d;
    }
    else {
      sVar9 = *(short *)(&DAT_00321898 + uVar10 * 2);
    }
    if (sVar9 < sVar4) {
      bVar5 = true;
    }
    else {
      bVar5 = ((0x17 < uVar3 || 0x3b < ((uint)param_3 & 0xffff)) ||
              0x3b < ((uint)((ulong)param_3 >> 0x10) & 0xffff)) ||
              999 < ((uint)((ulong)param_3 >> 0x20) & 0xffff);
    }
  }
  local_68 = 0x12;
  local_70 = "Invalid time parts";
  FUN_0107f7f8(bVar5,&local_70,"/builds/master/acrobits/ali/src/ali_time_common.cpp",0x2f000000033);
  iVar7 = (int)(short)(param_2 >> 0x10);
  iVar6 = FUN_0122333c(iVar7 + -3,0xc);
  uVar8 = FUN_01223370(iVar6 + (short)param_2,100);
  uVar11 = (uint)uVar8;
  if (uVar11 == 0) {
    bVar5 = false;
  }
  else {
    uVar1 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar1 = uVar11;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = ((int)uVar11 >> 0x1f ^ 0x7fffffffU) / uVar1;
    }
    bVar5 = uVar2 < 0x23ab1;
  }
  local_78 = 0x13;
  local_80 = "Arithmetic overflow";
  FUN_0107f7f8(bVar5,&local_80,"/builds/master/acrobits/ali/src/ali_time_common.cpp",0x2fd00000033);
  *param_1 = (double)(int)sVar4 + 1721119.0;
  iVar7 = FUN_0122333c((iVar7 + iVar6 * -0xc) * 0x99 + -0x1c9,5);
  *param_1 = *param_1 + (double)iVar7;
  iVar7 = FUN_0122333c((int)((ulong)uVar8 >> 0x20) * 0x8ead,100);
  *param_1 = *param_1 + (double)iVar7;
  iVar7 = FUN_0122333c(uVar11 * 0x23ab1,4);
  *param_1 = (double)((short)param_3 * 60000 + (int)(short)((ulong)param_3 >> 0x20) +
                      (short)uVar3 * 3600000 + (short)((ulong)param_3 >> 0x10) * 1000) / 86400000.0
             + *param_1 + (double)iVar7 + -0.5;
  return param_1;
}

