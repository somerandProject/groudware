// rea decompile_all
// name: FUN_011a5b8c
// address: 0x11a5b8c
// body: available
// range: 0x11a5b8c-0x11a5d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a5b8c(long param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  undefined **local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  lVar8 = *(long *)(param_1 + 8);
  uVar7 = *(uint *)(lVar8 + 0x70);
  if (*(uint *)(lVar8 + 0x74) != uVar7) {
    do {
      uVar1 = *(uint *)(lVar8 + 0x68);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      lVar4 = *(long *)(lVar8 + 0x60) + (long)(int)(uVar7 - uVar2 * uVar1) * 0x18;
      if (*(char *)(lVar4 + 4) == '\x14') {
        FUN_011a63e0(param_1,lVar4);
      }
      else if (*(char *)(lVar4 + 4) == '\x16') {
        uVar6 = FUN_011a649c(param_1 + 0x168,lVar4);
        if ((uVar6 & 1) == 0) {
          uVar6 = FUN_011a649c(param_1 + 0x50,lVar4);
          if ((uVar6 & 1) != 0) {
            FUN_011a6a9c(param_1);
          }
        }
        else {
          FUN_011a6874(param_1);
        }
      }
      uVar7 = *(int *)(lVar8 + 0x70) + 1;
      *(uint *)(lVar8 + 0x70) = uVar7;
    } while (*(uint *)(lVar8 + 0x74) != uVar7);
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013f6430;
  local_60 = FUN_011a5b8c;
  uStack_58 = 0;
  lStack_68 = param_1;
  local_48 = (long *)&local_70;
                    /* try { // try from 011a5be0 to 011a5be7 has its CatchHandler @ 011a5d34 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 011a5c34 to 011a5c37 has its CatchHandler @ 011a5d1c */
    lVar4 = (**(code **)(*local_48 + 0x10))();
    plVar3[8] = lVar4;
  }
  plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_handshake_transport.cpp";
  plVar3[2] = 0x36700000048;
  plVar5 = *(long **)(lVar8 + 0xa0);
  *(long **)(lVar8 + 0xa0) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  return;
}

