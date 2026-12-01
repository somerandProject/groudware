// rea decompile_all
// name: FUN_00c5365c
// address: 0xc5365c
// body: available
// range: 0xc5365c-0xc53907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5365c(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  char *pcVar6;
  long *local_c0;
  undefined **local_b8;
  undefined **local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long local_98;
  long local_90;
  undefined8 *local_88;
  long alStack_78 [3];
  undefined8 *local_60;
  undefined8 auStack_50 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  undefined4 local_14;
  
  FUN_0073f5f0(alStack_78 + 2);
  pcVar6 = *(char **)((long)auStack_50 + *(long *)(alStack_78[2] + -0x18));
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '\0')) {
                    /* try { // try from 00c53698 to 00c536a3 has its CatchHandler @ 00c53960 */
    FUN_0073eb3c(&local_90,alStack_78 + 2);
                    /* try { // try from 00c536a4 to 00c536ab has its CatchHandler @ 00c53958 */
    lVar3 = FUN_012e19c8(1);
    plVar4 = *(long **)(lVar3 + 8);
    local_b0 = *(undefined ***)((long)alStack_78 + *(long *)(local_90 + -0x18));
    if (local_b0 == (undefined **)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = local_b0[1];
      *(int *)((long)local_b0 + 4) = *(int *)((long)local_b0 + 4) + 1;
    }
    local_b8 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c536f8 to 00c536fb has its CatchHandler @ 00c5394c */
    iVar2 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar5);
    FUN_0126cb58(&local_b8);
    if (iVar2 != 0) {
                    /* try { // try from 00c5370c to 00c5371b has its CatchHandler @ 00c53944 */
      FUN_00c56244(&local_40,&local_90,0);
      local_a8 = &DAT_0143d8e0;
      local_98 = local_38;
      if (local_38 != 0) {
        *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
      }
      local_a0 = &PTR_FUN_013a97c0;
      local_b8 = &PTR_LAB_013b8a58;
      local_b0 = &PTR_LAB_013b8a80;
      FUN_0126cb58(&local_40);
                    /* try { // try from 00c53764 to 00c53777 has its CatchHandler @ 00c53968 */
      lVar3 = FUN_00c52b58();
      iVar2 = (**(code **)(**(long **)(lVar3 + 0x18) + 0x138))();
      if (iVar2 == 0) {
        local_40 = 0xd;
                    /* try { // try from 00c5383c to 00c53847 has its CatchHandler @ 00c53928 */
        FUN_00739788(&local_b8,&local_40);
                    /* try { // try from 00c53848 to 00c5384f has its CatchHandler @ 00c53968 */
        FUN_00739e10(&local_b8);
      }
      else {
                    /* try { // try from 00c5377c to 00c53783 has its CatchHandler @ 00c53940 */
        FUN_00c539bc(&local_40);
        if (CONCAT44(uStack_3c,local_40) == 0) {
          local_14 = 0xd;
                    /* try { // try from 00c5385c to 00c53867 has its CatchHandler @ 00c53914 */
          FUN_00739788(&local_b8,&local_14);
                    /* try { // try from 00c53868 to 00c5386f has its CatchHandler @ 00c53910 */
          FUN_00739e10(&local_b8);
        }
        else {
                    /* try { // try from 00c5379c to 00c537a3 has its CatchHandler @ 00c5392c */
          plVar4 = (long *)FUN_00906d14(DAT_014693a0 + 0x358,&local_40);
          if (plVar4 != (long *)0x0) {
            local_c0 = (long *)CONCAT44(uStack_3c,local_40);
            if (local_c0 != (long *)0x0) {
              *(int *)((long)local_c0 + 0xa4) = *(int *)((long)local_c0 + 0xa4) + 1;
            }
                    /* try { // try from 00c537c4 to 00c537cf has its CatchHandler @ 00c53918 */
            FUN_007394a0(&local_b8,&local_c0);
            if (local_c0 != (long *)0x0) {
              if ((int)local_c0[0x14] - 1U < 2) {
                    /* try { // try from 00c537e8 to 00c537ef has its CatchHandler @ 00c53908 */
                FUN_0096ea60(local_c0);
              }
              iVar2 = *(int *)((long)local_c0 + 0xa4);
              iVar1 = iVar2 + -1;
              *(int *)((long)local_c0 + 0xa4) = iVar1;
              if (iVar1 == 0 || iVar2 < 1) {
                (**(code **)(*local_c0 + 8))(local_c0);
              }
            }
                    /* try { // try from 00c53818 to 00c5382f has its CatchHandler @ 00c53930 */
            local_14 = (**(code **)(*plVar4 + 0xa0))(plVar4);
            FUN_00739788(&local_b8,&local_14);
          }
        }
        plVar4 = (long *)CONCAT44(uStack_3c,local_40);
        if (plVar4 != (long *)0x0) {
          if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00c53888 to 00c5388f has its CatchHandler @ 00c5390c */
            FUN_0096ea60(plVar4);
          }
          iVar2 = *(int *)((long)plVar4 + 0xa4);
          iVar1 = iVar2 + -1;
          *(int *)((long)plVar4 + 0xa4) = iVar1;
          if (iVar1 == 0 || iVar2 < 1) {
            (**(code **)(*plVar4 + 8))(plVar4);
          }
        }
      }
      local_b0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_a0);
    }
    local_88 = &DAT_013a97e0;
    FUN_0126cb58(alStack_78);
  }
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

