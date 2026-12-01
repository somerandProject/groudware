// rea decompile_all
// name: FUN_01223d98
// address: 0x1223d98
// body: available
// range: 0x1223d98-0x1223f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01223d98(long param_1,long *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  byte local_54;
  byte local_53;
  byte *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  
  FUN_0121cf3c(param_1,(int)param_2[1] + *(int *)(param_1 + 8));
  local_50 = &local_54;
  local_40 = &DAT_0028c869;
  local_48 = 2;
  local_38 = 2;
  FUN_009feed0(&local_50,&local_40);
  if ((int)param_2[1] != 0) {
    uVar7 = 0;
    iVar6 = 0;
    do {
      bVar1 = *(byte *)(*param_2 + uVar7);
      uVar5 = (uint)bVar1;
      uVar2 = (bVar1 & 0xffffffdf) - 0x41;
      bVar3 = bVar1 - 0x30 < 10;
      lVar4 = param_1;
      if ((!bVar3 && 4 < uVar2) && (bVar3 || uVar2 != 5)) {
        if (iVar6 == 2) {
          lVar4 = FUN_0121d138(param_1,0x25,1);
          uVar5 = (uint)local_54;
        }
        else {
          if (iVar6 != 1) {
            if (iVar6 == 0) {
              if (bVar1 != 0x25) {
                if ((bVar1 == 0x2b) && (*(char *)(param_3 + 0x10) != '\0')) {
                  uVar5 = 0x20;
                }
                goto LAB_01223e1c;
              }
              iVar6 = 1;
            }
            goto LAB_01223e28;
          }
          uVar5 = 0x25;
        }
LAB_01223e1c:
        FUN_0121d138(lVar4,uVar5,1);
        iVar6 = 0;
      }
      else {
        if (iVar6 == 2) {
          local_40 = (undefined *)((ulong)local_40 & 0xffffffff00000000);
          local_50 = (byte *)((ulong)local_50 & 0xffffffff00000000);
          local_53 = bVar1;
          FUN_01225090(&local_40,local_54,0x10);
          FUN_01225090(&local_50,local_53,0x10);
          uVar5 = (uint)local_50 | (int)local_40 << 4;
          goto LAB_01223e1c;
        }
        if (iVar6 == 1) {
          iVar6 = 2;
          local_54 = bVar1;
        }
        else if (iVar6 == 0) goto LAB_01223e1c;
      }
LAB_01223e28:
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_2 + 1));
  }
  return param_1;
}

