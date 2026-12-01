// rea decompile_all
// name: cz::acrobits::forms::activity::AccountActivity::needsExternalProvisioning
// address: 0x7feba8
// body: available
// range: 0x7feba8-0x7fed2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::forms::activity::AccountActivity::needsExternalProvisioning(cz::acrobits::libsoftphone::account::AccountXml
   const&) */

bool __thiscall
cz::acrobits::forms::activity::AccountActivity::needsExternalProvisioning
          (AccountActivity *this,AccountXml *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  long local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [48];
  char *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [28];
  char local_44;
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_28;
  
  lVar4 = FUN_012a1534(param_1);
  local_c0 = "extProvType";
  local_b8 = 0xb;
  uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_c0,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if (((*(int **)(lVar4 + 8))[-1] == 4) && (**(int **)(lVar4 + 8) == 0x74667362)) {
    bVar1 = false;
  }
  else {
    uVar5 = FUN_012a1534(param_1);
    local_30 = "default";
    local_28 = 7;
    local_100 = FUN_0121b4a8(&local_30);
    local_f8 = 0;
                    /* try { // try from 007fec54 to 007fec63 has its CatchHandler @ 007fed50 */
    FUN_00998540(auStack_f0,uVar5,&local_100);
    local_28 = 7;
    local_30 = "extProv";
                    /* try { // try from 007fec74 to 007fec7f has its CatchHandler @ 007fed40 */
    FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 007fec80 to 007fec8f has its CatchHandler @ 007fed30 */
    FUN_007ffc94(&local_c0,auStack_f0,auStack_40);
    FUN_0121c4d4(auStack_40);
    FUN_0122c6f4(auStack_f0);
    if (*(int *)(local_100 + -4) != 0) {
      pvVar6 = (void *)(local_100 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar3 == 1) {
        operator_delete__(pvVar6);
      }
    }
    bVar1 = local_44 != '\0';
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(&local_c0);
  }
  return bVar1;
}

