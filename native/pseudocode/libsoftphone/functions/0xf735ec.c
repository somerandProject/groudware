// rea decompile_all
// name: FUN_00f735ec
// address: 0xf735ec
// body: available
// range: 0xf735ec-0xf737ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf737fc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f735ec(long param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 uVar9;
  char *__name;
  byte *pbVar10;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  byte *local_68;
  byte *local_60;
  undefined8 uStack_58;
  undefined1 auStack_48 [8];
  
  FUN_00f7c49c(auStack_48,param_1 + 0x20);
  local_60 = (byte *)0x0;
  uStack_58 = 0;
  local_68 = (byte *)0x0;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    lVar5 = param_1 + 0x31;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x40);
  }
                    /* try { // try from 00f73638 to 00f73643 has its CatchHandler @ 00f7381c */
  FUN_00f7d0b8(lVar5,&local_68,0);
  if (local_68 == local_60) {
LAB_00f73734:
                    /* try { // try from 00f7374c to 00f7374f has its CatchHandler @ 00f73818 */
    (**(code **)(**(long **)(param_1 + 0x18) + 0x18))
              (*(long **)(param_1 + 0x18),PTR_s_write_lock_0141bb10);
    pbVar10 = local_68;
    if (local_68 != (byte *)0x0) {
      if (local_60 != local_68) {
        bVar1 = local_60[-0x18];
        pbVar3 = local_60 + -0x18;
        pbVar6 = local_60;
        while( true ) {
          pbVar2 = pbVar3;
          if ((bVar1 & 1) != 0) {
            operator_delete(*(void **)(pbVar6 + -8));
          }
          if (pbVar10 == pbVar2) break;
          bVar1 = pbVar2[-0x18];
          pbVar3 = pbVar2 + -0x18;
          pbVar6 = pbVar2;
        }
      }
      local_60 = pbVar10;
      operator_delete(local_68);
    }
    FUN_00f7c4a8(auStack_48);
    return;
  }
  pbVar10 = local_68;
  if ((*local_68 & 1) == 0) goto LAB_00f7368c;
  do {
    pbVar6 = *(byte **)(pbVar10 + 0x10);
    while( true ) {
                    /* try { // try from 00f73698 to 00f7369b has its CatchHandler @ 00f73844 */
      uVar7 = FUN_00f1ba9c(pbVar6);
      if ((uVar7 & 1) != 0) {
                    /* try { // try from 00f736a0 to 00f736af has its CatchHandler @ 00f73820 */
        FUN_00f2511c(local_98,(byte *)(param_1 + 0x30),&DAT_0027266e);
        uVar7 = *(ulong *)(pbVar10 + 8);
        pbVar6 = *(byte **)(pbVar10 + 0x10);
        if ((*pbVar10 & 1) == 0) {
          pbVar6 = pbVar10 + 1;
          uVar7 = (ulong)(*pbVar10 >> 1);
        }
                    /* try { // try from 00f736c8 to 00f736cf has its CatchHandler @ 00f73824 */
        puVar8 = (ulong *)FUN_00f1cf34(local_98,pbVar6,uVar7);
        __name = (char *)puVar8[2];
        uStack_78 = puVar8[1];
        local_80 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        local_70 = __name;
        if ((local_80 & 1) == 0) {
          iVar4 = unlink((char *)((ulong)&local_80 | 1));
        }
        else {
          iVar4 = unlink(__name);
          operator_delete(__name);
        }
        if ((local_98[0] & 1) != 0) {
          operator_delete(local_88);
        }
        if (iVar4 == -1) {
          uVar9 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f737d4 to 00f737e7 has its CatchHandler @ 00f73800 */
          FUN_00f1a31c(uVar9,1,"Couldn\'t delete file ",0);
                    /* try { // try from 00f737e8 to 00f737ff has its CatchHandler @ 00f73818 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar9,&PTR_PTR_013deb18,FUN_00f1a418);
        }
      }
      pbVar10 = pbVar10 + 0x18;
      if (pbVar10 == local_60) goto LAB_00f73734;
      if ((*pbVar10 & 1) != 0) break;
LAB_00f7368c:
      pbVar6 = pbVar10 + 1;
    }
  } while( true );
}

