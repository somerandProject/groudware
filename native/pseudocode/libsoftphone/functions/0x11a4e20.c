// rea decompile_all
// name: FUN_011a4e20
// address: 0x11a4e20
// body: available
// range: 0x11a4e20-0x11a4f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a4e20(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  size_t __n;
  ulong uVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int local_88;
  char local_84;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  
  local_80 = (void *)0x0;
  local_78 = 0;
  uVar3 = (long)param_3 + 0xbU & 0xfffffffffffffff8;
  iVar7 = *(int *)(uVar3 + 8);
  local_84 = *(char *)(uVar3 + 0xc);
  local_88 = iVar7;
  if (*param_3 == 0) {
LAB_011a4f3c:
                    /* try { // try from 011a4f3c to 011a4f47 has its CatchHandler @ 011a4f88 */
    FUN_0118cddc(param_2,&local_88);
    uVar2 = local_78._4_4_;
    __n = (size_t)(int)local_78._4_4_;
    local_78 = (ulong)local_78._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_80,0,__n);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
    return;
  }
  piVar5 = (int *)(uVar3 + 0x18);
  uVar3 = 1;
  do {
    cVar1 = (char)piVar5[-3];
    if (cVar1 != local_84) goto LAB_011a4ea0;
    uVar4 = local_78 & 0xffffffff;
    piVar6 = piVar5;
    while( true ) {
      local_58 = *piVar6;
      local_60 = *(undefined8 *)(piVar6 + -2);
      if ((int)(local_78._4_4_ - (int)uVar4) < local_58) {
        FUN_008eb614(&local_80,&local_60);
      }
      else {
        local_68 = (int)uVar4 + local_58;
        local_78 = CONCAT44(local_78._4_4_,local_68);
        local_70 = local_80;
        FUN_0070e430(&local_70,&local_60);
      }
      if (uVar3 == *param_3) goto LAB_011a4f3c;
      iVar7 = piVar6[4];
      piVar5 = piVar6 + 8;
      uVar3 = uVar3 + 1;
      if (local_88 == iVar7) break;
      cVar1 = (char)piVar6[5];
LAB_011a4ea0:
                    /* try { // try from 011a4ea0 to 011a4ee7 has its CatchHandler @ 011a4f8c */
      FUN_0118cddc(param_2,&local_88);
      uVar4 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      piVar6 = piVar5;
      local_88 = iVar7;
      local_84 = cVar1;
    }
  } while( true );
}

