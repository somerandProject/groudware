// rea decompile_all
// name: FUN_00eef148
// address: 0xeef148
// body: available
// range: 0xeef148-0xeef4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eef148(void *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  memset(param_1,0,0x130);
  if (param_4 == 0) {
    if (((param_2 != 8000) && (param_2 != 16000)) && (param_2 != 12000)) {
      return 0xffffffff;
    }
    if ((int)param_3 < 16000) {
      if ((param_3 != 8000) && (param_3 != 12000)) {
        return 0xffffffff;
      }
    }
    else if (((param_3 != 16000) && (param_3 != 48000)) && (param_3 != 24000)) {
      return 0xffffffff;
    }
    pcVar4 = &UNK_002e0fe7 +
             (ulong)(param_2 >> 0xc) * 5 +
             (long)((int)((param_3 >> 0xc) - (uint)(16000 < (int)param_3)) >> (24000 < (int)param_3)
                   );
  }
  else {
    if ((int)param_2 < 16000) {
      if ((param_2 != 8000) && (param_2 != 12000)) {
        return 0xffffffff;
      }
    }
    else if (((param_2 != 16000) && (param_2 != 48000)) && (param_2 != 24000)) {
      return 0xffffffff;
    }
    if (((param_3 != 8000) && (param_3 != 16000)) && (param_3 != 12000)) {
      return 0xffffffff;
    }
    iVar1 = (int)((param_2 >> 0xc) - (uint)(16000 < (int)param_2)) >> (24000 < (int)param_2);
    pcVar4 = &UNK_002e0fda + (long)iVar1 + (long)iVar1 * 2 + (ulong)(param_3 >> 0xc);
  }
  cVar2 = *pcVar4;
  uVar5 = (param_2 & 0xffff) / 1000;
  *(uint *)((long)param_1 + 0x11c) = uVar5;
  *(int *)((long)param_1 + 0x124) = (int)cVar2;
  *(uint *)((long)param_1 + 0x120) = (param_3 & 0xffff) / 1000;
  *(uint *)((long)param_1 + 0x10c) = ((param_2 & 0xffff) / 1000 + uVar5 * 4) * 2;
  if ((int)param_2 < (int)param_3) {
    if (param_2 * 2 == param_3) {
      uVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x108) = 1;
    }
    else {
      *(undefined4 *)((long)param_1 + 0x108) = 2;
      uVar5 = 1;
    }
  }
  else if ((int)param_3 < (int)param_2) {
    *(undefined4 *)((long)param_1 + 0x108) = 3;
    if (param_3 * 4 == param_2 * 3) {
      uVar9 = 0x300000012;
      puVar7 = &DAT_002e0ffc;
    }
    else if (param_3 * 3 == param_2 * 2) {
      uVar9 = 0x200000012;
      puVar7 = &DAT_002e1036;
    }
    else if (param_3 * 2 == param_2) {
      uVar9 = 0x100000018;
      puVar7 = &DAT_002e105e;
    }
    else if (param_3 * 3 == param_2) {
      uVar9 = 0x100000024;
      puVar7 = &DAT_002e107a;
    }
    else if (param_3 * 4 == param_2) {
      uVar9 = 0x100000024;
      puVar7 = &DAT_002e10a2;
    }
    else {
      if (param_3 * 6 != param_2) {
        return 0xffffffff;
      }
      uVar9 = 0x100000024;
      puVar7 = &DAT_002e10ca;
    }
    uVar5 = 0;
    *(undefined8 *)((long)param_1 + 0x114) = uVar9;
    *(undefined **)((long)param_1 + 0x128) = puVar7;
  }
  else {
    uVar5 = 0;
    *(undefined4 *)((long)param_1 + 0x108) = 0;
  }
  iVar1 = 0;
  if (param_3 != 0) {
    iVar1 = (int)(param_2 << (ulong)(uVar5 | 0xe)) / (int)param_3;
  }
  iVar6 = iVar1 * 4 + -1;
  lVar8 = (long)(int)param_3 * (long)(iVar1 * 4);
  do {
    iVar6 = iVar6 + 1;
    uVar3 = (ulong)lVar8 >> 0x10;
    lVar8 = lVar8 + (int)param_3;
  } while ((int)uVar3 < (int)(param_2 << (ulong)uVar5));
  *(int *)((long)param_1 + 0x110) = iVar6;
  return 0;
}

