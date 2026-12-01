// rea decompile_all
// name: FUN_012542e0
// address: 0x12542e0
// body: available
// range: 0x12542e0-0x12543d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012542e0(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [88];
  uint local_50;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  
  if (param_1 == 0) {
    uStack_44._4_4_ = 0;
    local_2c = 0;
    uStack_44 = 0;
    local_4c = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uVar2 = 0;
  }
  else {
    FUN_01257b9c(param_1,&local_4c);
    uVar2 = uStack_44 & 0xffffffff;
  }
  local_50 = (uint)(param_1 == 0);
  uVar1 = FUN_0125979c(uVar2,uStack_44._4_4_);
  uStack_44 = CONCAT44(uVar1,(undefined4)uStack_44);
  FUN_01257d0c(&local_50,*(undefined8 *)(param_3 + 0x10a0),auStack_a8,auStack_b0,param_3);
  FUN_0125a39c(*(undefined8 *)(param_3 + 0x10a0),auStack_a8,auStack_b0,param_3);
  FUN_0125a2dc(*(undefined8 *)(param_3 + 0x10a0),0x50,param_3);
  lVar3 = 0;
  pfVar4 = *(float **)(param_3 + 0x10a0);
  do {
    auVar5._0_4_ = *pfVar4 + (float)(-(uint)(0.0 <= *pfVar4) & 0x80000000 ^ 0xbf000000);
    auVar5._4_4_ = pfVar4[1] + (float)(-(uint)(0.0 <= pfVar4[1]) & 0x80000000 ^ 0xbf000000);
    auVar5._8_4_ = pfVar4[2] + (float)(-(uint)(0.0 <= pfVar4[2]) & 0x80000000 ^ 0xbf000000);
    auVar5._12_4_ = pfVar4[3] + (float)(-(uint)(0.0 <= pfVar4[3]) & 0x80000000 ^ 0xbf000000);
    auVar6._8_4_ = 0x46fffe00;
    auVar6._0_8_ = 0x46fffe0046fffe00;
    auVar6._12_4_ = 0x46fffe00;
    auVar6 = NEON_fmin(auVar5,auVar6,4);
    auVar7._8_4_ = 0xc7000000;
    auVar7._0_8_ = 0xc7000000c7000000;
    auVar7._12_4_ = 0xc7000000;
    auVar7 = NEON_fmax(auVar6,auVar7,4);
    *(ulong *)(param_2 + lVar3) =
         CONCAT26((short)(int)auVar7._12_4_,
                  CONCAT24((short)(int)auVar7._8_4_,
                           CONCAT22((short)(int)auVar7._4_4_,(short)(int)auVar7._0_4_)));
    lVar3 = lVar3 + 8;
    pfVar4 = pfVar4 + 4;
  } while (lVar3 != 0xa0);
  return;
}

