// rea decompile_all
// name: FUN_00d99388
// address: 0xd99388
// body: available
// range: 0xd99388-0xd99577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d99388(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char local_d0;
  char cStack_cf;
  char cStack_ce;
  char cStack_cd;
  char cStack_cc;
  char cStack_cb;
  char cStack_ca;
  char cStack_c9;
  char cStack_c8;
  char cStack_c7;
  char cStack_c6;
  char cStack_c5;
  char cStack_c4;
  char cStack_c3;
  char cStack_c2;
  char cStack_c1;
  undefined8 *local_c0;
  undefined4 local_b8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar5 = param_2[1];
  uVar4 = *param_2;
  FUN_0108a8fc(&local_c0);
  local_50 = uVar4;
  uStack_48 = uVar5;
  FUN_0108a9c8(&local_c0,&local_50);
  FUN_0108b4fc(&local_d0);
  FUN_0108a92c(&local_c0);
  lVar2 = *(long *)(param_1 + 0x100);
  if (((((((lVar2 == 0) || (*(char *)(param_1 + 0x110) != local_d0)) ||
         (*(char *)(param_1 + 0x111) != cStack_cf)) ||
        ((*(char *)(param_1 + 0x112) != cStack_ce || (*(char *)(param_1 + 0x113) != cStack_cd)))) ||
       ((*(char *)(param_1 + 0x114) != cStack_cc ||
        ((*(char *)(param_1 + 0x115) != cStack_cb || (*(char *)(param_1 + 0x116) != cStack_ca))))))
      || (*(char *)(param_1 + 0x117) != cStack_c9)) ||
     ((((*(char *)(param_1 + 0x118) != cStack_c8 || (*(char *)(param_1 + 0x119) != cStack_c7)) ||
       (*(char *)(param_1 + 0x11a) != cStack_c6)) ||
      (((*(char *)(param_1 + 0x11b) != cStack_c5 || (*(char *)(param_1 + 0x11c) != cStack_c4)) ||
       ((*(char *)(param_1 + 0x11d) != cStack_c3 ||
        ((*(char *)(param_1 + 0x11e) != cStack_c2 || (*(char *)(param_1 + 0x11f) != cStack_c1)))))))
      ))) {
    plVar1 = (long *)(param_1 + 0x100);
    FUN_00d99594(plVar1,0);
    *(ulong *)(param_1 + 0x118) =
         CONCAT17(cStack_c1,
                  CONCAT16(cStack_c2,
                           CONCAT15(cStack_c3,
                                    CONCAT14(cStack_c4,
                                             CONCAT13(cStack_c5,
                                                      CONCAT12(cStack_c6,
                                                               CONCAT11(cStack_c7,cStack_c8)))))));
    *(ulong *)(param_1 + 0x110) =
         CONCAT17(cStack_c9,
                  CONCAT16(cStack_ca,
                           CONCAT15(cStack_cb,
                                    CONCAT14(cStack_cc,
                                             CONCAT13(cStack_cd,
                                                      CONCAT12(cStack_ce,
                                                               CONCAT11(cStack_cf,local_d0)))))));
    pvVar3 = operator_new(0x2150);
    uStack_48 = param_2[1];
    local_50 = *param_2;
    FUN_01049c18(pvVar3,&local_50);
    local_60 = 0;
    uStack_58 = 0;
    local_b8 = 0x10;
    local_c0 = &local_60;
    FUN_01049d24(pvVar3,&local_c0);
    local_b8 = 0x10;
                    /* try { // try from 00d99544 to 00d9954f has its CatchHandler @ 00d99578 */
    local_c0 = &local_60;
    FUN_0104e23c((long)pvVar3 + 0xf8,&local_c0);
    FUN_00d99594(plVar1,pvVar3);
    lVar2 = *plVar1;
  }
  return lVar2;
}

