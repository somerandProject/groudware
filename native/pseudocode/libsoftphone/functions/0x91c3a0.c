// rea decompile_all
// name: FUN_0091c3a0
// address: 0x91c3a0
// body: available
// range: 0x91c3a0-0x91c60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0091c3a0(long *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  undefined4 *__s1;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  int local_58;
  
  FUN_0121c350(auStack_60,*(undefined8 *)(*param_1 + 0x80),0,0x7fffffff);
                    /* try { // try from 0091c3e4 to 0091c3ef has its CatchHandler @ 0091c624 */
  FUN_010832b0(auStack_78,auStack_60);
  FUN_0121c4d4(auStack_60);
  lVar9 = *(long *)(*param_1 + 0x80);
  uStack_88 = 8;
  local_90 = "smartUri";
                    /* try { // try from 0091c414 to 0091c43b has its CatchHandler @ 0091c630 */
  iVar2 = FUN_006b734c(lVar9 + 0xb8,&local_90);
  uVar6 = FUN_00918440(param_4 & 1,auStack_78,iVar2 != *(int *)(lVar9 + 0xc0),param_3);
  FUN_0121c4d4(auStack_70);
  if ((uVar6 & 1) == 0) {
    uVar7 = 1;
  }
  else {
    iVar2 = (**(code **)(*DAT_014693a0 + 0x3a0))();
    lVar9 = param_3 + 0x930;
    if (iVar2 != 2) {
      lVar9 = param_3 + 0x9a8;
    }
    FUN_0121c350(auStack_78,lVar9,0,0x7fffffff);
    if (*(char *)(param_3 + 0x918) == '\0') {
      uVar10 = 0;
      uVar3 = 0;
    }
    else {
                    /* try { // try from 0091c498 to 0091c4a3 has its CatchHandler @ 0091c614 */
      FUN_00a08054(auStack_60,auStack_78);
      FUN_007afbf8(auStack_60);
      if (local_58 == 0) {
        uVar10 = 0;
        uVar3 = 0;
      }
      else {
        local_98 = *(undefined4 *)(param_3 + 0x60);
        local_a0 = &DAT_002bc31a;
        if (*(undefined4 **)(param_3 + 0x58) != (undefined4 *)0x0) {
          local_a0 = *(undefined4 **)(param_3 + 0x58);
        }
                    /* try { // try from 0091c4d4 to 0091c4df has its CatchHandler @ 0091c610 */
        uVar3 = FUN_00adc5fc(DAT_014693a0[0xfc],&local_a0,iVar2);
        uVar10 = 1;
      }
    }
    local_a8 = *(undefined4 *)(param_3 + 0x60);
    local_b0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x58) != (undefined4 *)0x0) {
      local_b0 = *(undefined4 **)(param_3 + 0x58);
    }
                    /* try { // try from 0091c524 to 0091c52f has its CatchHandler @ 0091c618 */
    uVar4 = FUN_00adc450(DAT_014693a0[0xfc],&local_b0,iVar2);
    iVar2 = *(int *)(param_2 + 1);
    __s1 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      __s1 = (undefined4 *)*param_2;
    }
    puVar1 = &DAT_002bc31a;
    if (DAT_0145a060 != (undefined4 *)0x0) {
      puVar1 = DAT_0145a060;
    }
    if ((iVar2 == DAT_0145a068) &&
       ((iVar2 == 0 || (iVar5 = memcmp(__s1,puVar1,(long)iVar2), iVar5 == 0)))) {
      uVar8 = 0x100;
      if ((uVar10 & uVar4) == 0) {
        uVar8 = 0;
      }
      uVar7 = 0x10001;
      if ((uVar3 & 1) == 0) {
        uVar7 = 1;
      }
      uVar7 = uVar7 | uVar8;
    }
    else {
      puVar1 = &DAT_002bc31a;
      if (DAT_0145a080 != (undefined4 *)0x0) {
        puVar1 = DAT_0145a080;
      }
      if (((iVar2 != DAT_0145a088) ||
          ((uVar7 = 0x10101, iVar2 != 0 && (iVar2 = memcmp(__s1,puVar1,(long)iVar2), iVar2 != 0))))
         && (uVar7 = 0x101, (uVar10 & uVar4) == 0)) {
        uVar7 = 1;
      }
    }
    FUN_0121c4d4(auStack_78);
  }
  return uVar7;
}

