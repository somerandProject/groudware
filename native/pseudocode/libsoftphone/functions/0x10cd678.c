// rea decompile_all
// name: FUN_010cd678
// address: 0x10cd678
// body: available
// range: 0x10cd678-0x10cd8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010cd678(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 auStack_d0 [16];
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  lVar7 = *param_2;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (lVar7 == 0) {
    uStack_68 = CONCAT44(uStack_68._4_4_,7);
    local_70 = "nullptr";
                    /* try { // try from 010cd8a0 to 010cd8ab has its CatchHandler @ 010cd8cc */
    FUN_0121cc9c(param_1,&local_70);
  }
  else {
    uStack_68 = CONCAT44(uStack_68._4_4_,0x3a);
    local_70 = "TTL         O      P  Flags, Services, Regexp, Replacement";
                    /* try { // try from 010cd6c8 to 010cd6d3 has its CatchHandler @ 010cd8d0 */
    FUN_0121cc9c(param_1,&local_70);
    plVar5 = (long *)*param_2;
    if ((int)plVar5[1] != 0) {
      uVar10 = 0;
      do {
        lVar7 = *plVar5;
        lVar9 = *(long *)(lVar7 + uVar10 * 0x70);
        if (lVar9 < 0) {
          uVar12 = 0;
        }
        else {
                    /* try { // try from 010cd70c to 010cd70f has its CatchHandler @ 010cd8d4 */
          lVar3 = FUN_01236cbc(lVar7 + uVar10 * 0x70 + 8);
          uVar6 = lVar9 - lVar3;
          uVar12 = (uint)((uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
        }
                    /* try { // try from 010cd744 to 010cd753 has its CatchHandler @ 010cd8d8 */
        FUN_0121c350(auStack_d0,lVar7 + uVar10 * 0x70 + 0x30,0,0x7fffffff);
        puVar11 = (uint *)(lVar7 + uVar10 * 0x70 + 0x48);
        if (*puVar11 != 0) {
          lVar9 = 0;
          uVar6 = 0;
          do {
                    /* try { // try from 010cd770 to 010cd7a7 has its CatchHandler @ 010cd8e4 */
            uVar4 = FUN_0121d138(auStack_d0,0x2b,1);
            puVar1 = (undefined8 *)(*(long *)(lVar7 + uVar10 * 0x70 + 0x40) + lVar9);
            pcVar8 = (char *)*puVar1;
            local_70 = "";
            if (pcVar8 != (char *)0x0) {
              local_70 = pcVar8;
            }
            uStack_68 = CONCAT44(uStack_68._4_4_,*(undefined4 *)(puVar1 + 1));
            FUN_0121d03c(uVar4,&local_70);
            uVar6 = uVar6 + 1;
            lVar9 = lVar9 + 0x10;
          } while (uVar6 != *puVar11);
        }
        local_80 = 0;
        uStack_78 = 0;
        local_90 = (char *)0x0;
        uStack_88 = 0;
        local_c0 = "\n%{-6d}  %{5d}  %{5d}  %{}, %{}, %{}, %{}";
        uStack_b8 = 0x29;
        uStack_98 = CONCAT44(uStack_b4,0x29);
        local_a0 = "\n%{-6d}  %{5d}  %{5d}  %{}, %{}, %{}, %{}";
                    /* try { // try from 010cd7e8 to 010cd867 has its CatchHandler @ 010cd8e0 */
        FUN_0117da1c(&local_80,&local_90,&local_c0,&local_a0);
        uStack_a8 = CONCAT44(uStack_74,uStack_78);
        local_b0 = local_80;
        FUN_0117db64(param_1,&local_b0);
        uStack_68 = CONCAT44(uStack_84,uStack_88);
        uVar2 = -uVar12;
        if (-1 < (int)uVar12) {
          uVar2 = uVar12;
        }
        local_70 = local_90;
        FUN_0117e344(param_1,uVar2,uVar12 >> 0x1f,4,&local_70);
        lVar7 = lVar7 + uVar10 * 0x70;
        FUN_010d9c18(param_1,&local_c0,lVar7 + 0x18,lVar7 + 0x1a,lVar7 + 0x20,auStack_d0,
                     lVar7 + 0x50,lVar7 + 0x60);
        FUN_0117dc58(param_1,&local_c0);
        FUN_0121c4d4(auStack_d0);
        uVar10 = uVar10 + 1;
        plVar5 = (long *)*param_2;
      } while (uVar10 != *(uint *)(plVar5 + 1));
    }
  }
  return;
}

