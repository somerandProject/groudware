// rea decompile_all
// name: FUN_01269034
// address: 0x1269034
// body: available
// range: 0x1269034-0x12691c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01269034(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                 uint param_6,int param_7)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int local_188;
  undefined1 auStack_184 [4];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  float local_158 [62];
  
  local_160 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  if (param_7 == 0) {
    iVar5 = *(int *)(param_1 + 0x1c) + -0x28;
  }
  else {
    iVar5 = 0x28;
  }
  FUN_0126a544(param_2,param_4,iVar5,10);
  if (0 < (int)param_6) {
    lVar7 = 0;
    uVar8 = 0;
    uVar2 = param_6 - 0x28;
    uVar6 = (ulong)param_6;
    do {
      if ((param_7 == 0) || (lVar7 != 0xa0)) {
        if ((param_7 == 0) && (uVar8 == *(int *)(param_1 + 0x1c) - 0x28)) {
          lVar4 = param_2 + lVar7;
          uVar3 = param_6;
          goto LAB_01269170;
        }
      }
      else {
        lVar4 = param_2 + 0xa0;
        uVar3 = uVar2;
LAB_01269170:
        param_4 = param_4 + 0x2c;
        FUN_0126a544(lVar4,param_4,uVar3,10);
      }
      pfVar1 = (float *)((long)local_158 + lVar7);
      *pfVar1 = 0.0;
      FUN_0126a544(pfVar1,param_4,1,10);
      FUN_01264628(*(float *)(param_2 + lVar7) - *pfVar1,auStack_184,&local_188,&DAT_0141fab0,8);
      *(int *)(param_5 + lVar7) = local_188;
      *pfVar1 = *(float *)(&DAT_0141fab0 + (long)local_188 * 4);
      FUN_0126a544(pfVar1,param_4,1,10);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 4;
      param_6 = param_6 - 1;
    } while (uVar6 * 4 != lVar7);
  }
  return;
}

