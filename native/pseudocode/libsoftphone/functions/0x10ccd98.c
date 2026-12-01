// rea decompile_all
// name: FUN_010ccd98
// address: 0x10ccd98
// body: available
// range: 0x10ccd98-0x10ccfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ccd98(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  char *local_100;
  undefined4 local_f8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  ulong uStack_88;
  ulong local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  ulong uStack_68;
  
  lVar5 = *param_2;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (lVar5 == 0) {
    local_f8 = 7;
    local_100 = "nullptr";
                    /* try { // try from 010ccf80 to 010ccf8b has its CatchHandler @ 010ccfac */
    FUN_0121cc9c(param_1,&local_100);
  }
  else {
    local_100 = "TTL     IPv6";
    local_f8 = 0xc;
                    /* try { // try from 010ccde8 to 010ccdf7 has its CatchHandler @ 010ccfb0 */
    FUN_0121cc9c(param_1,&local_100);
    plVar3 = (long *)*param_2;
    if ((int)plVar3[1] != 0) {
      lVar5 = 0;
      uVar6 = 0;
      do {
        lVar9 = *plVar3;
        lVar8 = *(long *)(lVar9 + lVar5);
        if (lVar8 < 0) {
          uVar7 = 0;
        }
        else {
                    /* try { // try from 010cce40 to 010cce43 has its CatchHandler @ 010ccfb4 */
          lVar2 = FUN_01236cbc(lVar9 + lVar5 + 8);
          uVar4 = lVar8 - lVar2;
          uVar7 = (uint)((uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
        }
                    /* try { // try from 010cce68 to 010cce6f has its CatchHandler @ 010ccfb8 */
        FUN_010bae70(&local_100,lVar9 + lVar5 + 0x18);
        local_d0 = "\n%{-6d}  %{}";
        uStack_c8 = 0xc;
        uStack_98 = CONCAT44(uStack_c4,0xc);
        local_80 = 0;
        uStack_78 = 0;
        local_90 = (char *)0x0;
        uStack_88 = uStack_88 & 0xffffffff00000000;
        local_a0 = "\n%{-6d}  %{}";
                    /* try { // try from 010cce90 to 010ccf4f has its CatchHandler @ 010ccfbc */
        FUN_0117da1c(&local_80,&local_90,&local_d0,&local_a0);
        iStack_a8 = uStack_78;
        uStack_a4 = uStack_74;
        local_b0 = local_80;
        FUN_0117db64(param_1,&local_b0);
        uVar1 = -uVar7;
        if (-1 < (int)uVar7) {
          uVar1 = uVar7;
        }
        uStack_68 = uStack_88;
        local_70 = local_90;
        FUN_0117e344(param_1,uVar1,uVar7 >> 0x1f,4,&local_70);
        uStack_88 = CONCAT44(uStack_c4,uStack_c8);
        local_70 = (char *)0x0;
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = 0;
        uStack_78 = 0;
        local_90 = local_d0;
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        uStack_98 = uStack_68;
        local_a0 = local_70;
        FUN_0117db64(param_1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_c0 = local_80;
        _iStack_a8 = CONCAT44(uStack_a4,(int)local_100 + -1);
        local_b0 = (ulong)&local_100 | 4;
        FUN_0117d7a0(param_1,&local_b0,&local_c0);
        FUN_0117dc58(param_1,&local_d0);
        plVar3 = (long *)*param_2;
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0x28;
      } while (uVar6 != *(uint *)(plVar3 + 1));
    }
  }
  return;
}

