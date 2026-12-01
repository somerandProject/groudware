// rea decompile_all
// name: FUN_00eee748
// address: 0xeee748
// body: available
// range: 0xeee748-0xeeeaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xeeead0 to 0xee1fa4 FUN_00ee1fa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eee748(undefined8 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
  iVar11 = param_2[2];
  iVar15 = param_2[3];
  iVar12 = param_2[6];
  iVar16 = param_2[7];
  iVar13 = param_2[10];
  iVar17 = param_2[0xb];
  uVar7 = (long)param_2[1] + (long)*param_2;
  iVar14 = param_2[0xe];
  iVar18 = param_2[0xf];
  uVar8 = (long)param_2[5] + (long)param_2[4];
  uVar9 = (long)param_2[9] + (long)param_2[8];
  uVar10 = (long)param_2[0xd] + (long)param_2[0xc];
  iVar21 = (int)((long)iVar15 + (long)iVar11);
  iVar1 = iVar21 + (int)uVar7;
  iVar22 = (int)((long)iVar16 + (long)iVar12);
  iVar2 = iVar22 + (int)uVar8;
  iVar20 = (int)((long)iVar17 + (long)iVar13);
  iVar3 = iVar20 + (int)uVar9;
  iVar19 = (int)((long)iVar18 + (long)iVar14);
  iVar4 = iVar19 + (int)uVar10;
  iVar5 = iVar2 + iVar1;
  iVar6 = iVar4 + iVar3;
  if (0 < iVar6 + iVar5) {
    FUN_00ee1fa4(param_1,iVar5,&DAT_002e01a3 + (byte)(&DAT_002e023b)[iVar6 + iVar5],8);
  }
  if (0 < iVar5) {
    FUN_00ee1fa4(param_1,iVar1,&DAT_002e010b + (byte)(&DAT_002e023b)[iVar5],8);
  }
  if (0 < iVar1) {
    FUN_00ee1fa4(param_1,uVar7 & 0xffffffff,&DAT_002e0073 + (byte)(&DAT_002e023b)[iVar1],8);
  }
  if (0 < (int)uVar7) {
    FUN_00ee1fa4(param_1,*param_2,&DAT_002dffdb + (byte)(&DAT_002e023b)[uVar7],8);
  }
  if (0 < iVar21) {
    FUN_00ee1fa4(param_1,param_2[2],
                 &DAT_002dffdb + (byte)(&DAT_002e023b)[(long)iVar15 + (long)iVar11],8);
  }
  if (0 < iVar2) {
    FUN_00ee1fa4(param_1,uVar8 & 0xffffffff,&DAT_002e0073 + (byte)(&DAT_002e023b)[iVar2],8);
  }
  if (0 < (int)uVar8) {
    FUN_00ee1fa4(param_1,param_2[4],&DAT_002dffdb + (byte)(&DAT_002e023b)[uVar8],8);
  }
  if (0 < iVar22) {
    FUN_00ee1fa4(param_1,param_2[6],
                 &DAT_002dffdb + (byte)(&DAT_002e023b)[(long)iVar16 + (long)iVar12],8);
  }
  if (0 < iVar6) {
    FUN_00ee1fa4(param_1,iVar3,&DAT_002e010b + (byte)(&DAT_002e023b)[iVar6],8);
  }
  if (0 < iVar3) {
    FUN_00ee1fa4(param_1,uVar9 & 0xffffffff,&DAT_002e0073 + (byte)(&DAT_002e023b)[iVar3],8);
  }
  if (0 < (int)uVar9) {
    FUN_00ee1fa4(param_1,param_2[8],&DAT_002dffdb + (byte)(&DAT_002e023b)[uVar9],8);
  }
  if (0 < iVar20) {
    FUN_00ee1fa4(param_1,param_2[10],
                 &DAT_002dffdb + (byte)(&DAT_002e023b)[(long)iVar17 + (long)iVar13],8);
  }
  if (0 < iVar4) {
    FUN_00ee1fa4(param_1,uVar10 & 0xffffffff,&DAT_002e0073 + (byte)(&DAT_002e023b)[iVar4],8);
  }
  if (0 < (int)uVar10) {
    FUN_00ee1fa4(param_1,param_2[0xc],&DAT_002dffdb + (byte)(&DAT_002e023b)[uVar10],8);
  }
  if (iVar19 < 1) {
    return;
  }
  FUN_00ee1fa4(param_1,param_2[0xe],
               &DAT_002dffdb + (byte)(&DAT_002e023b)[(long)iVar18 + (long)iVar14],8);
  return;
}

