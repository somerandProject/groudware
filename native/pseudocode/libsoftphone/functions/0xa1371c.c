// rea decompile_all
// name: FUN_00a1371c
// address: 0xa1371c
// body: available
// range: 0xa1371c-0xa13987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1371c(long param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long *local_88;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  long *local_68;
  
  if (*param_2 < 9 && (1 << (ulong)(*param_2 & 0x1f) & 0x1a5U) != 0) {
    iVar1 = *(int *)(param_1 + 0xbf0);
    while (0 < iVar1) {
      lVar7 = *(long *)(param_1 + 0xbe8);
      plVar6 = (long *)(lVar7 + (ulong)(iVar1 - 1) * 0x18);
      plVar4 = (long *)FUN_00906d14(DAT_014693a0 + 0x358,plVar6);
      if ((plVar4 == (long *)0x0) ||
         (plVar4 = (long *)(**(code **)(*plVar4 + 0x50))(), plVar4 == (long *)0x0)) {
        lVar7 = (long)*(int *)(param_1 + 0xbf0) + -1;
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0xbe8) + lVar7 * 0x18);
        *(int *)(param_1 + 0xbf0) = (int)lVar7;
        FUN_0092a3d0(puVar5 + 1);
        plVar4 = (long *)*puVar5;
        if (plVar4 != (long *)0x0) {
          if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00a138e4 to 00a138eb has its CatchHandler @ 00a13990 */
            FUN_0096ea60(plVar4);
          }
          goto LAB_00a13944;
        }
      }
      else {
        if (*param_2 == 5) {
          lVar7 = lVar7 + (ulong)(iVar1 - 1) * 0x18;
          uVar8 = *(undefined8 *)(param_1 + 0xae0);
          local_70 = *(undefined8 *)(lVar7 + 8);
          *(undefined8 *)(lVar7 + 8) = 0;
                    /* try { // try from 00a137f0 to 00a137f3 has its CatchHandler @ 00a139dc */
          uVar3 = FUN_0092b108(lVar7 + 0x10);
          local_88 = (long *)*plVar6;
          if (local_88 != (long *)0x0) {
            *(int *)((long)local_88 + 0xa4) = *(int *)((long)local_88 + 0xa4) + 1;
          }
                    /* try { // try from 00a13810 to 00a1381b has its CatchHandler @ 00a139cc */
          FUN_0096b00c(auStack_80,&local_88);
                    /* try { // try from 00a13820 to 00a13837 has its CatchHandler @ 00a139bc */
          FUN_00e81278(&local_68,uVar8,&local_70,0,uVar3,auStack_80);
                    /* try { // try from 00a13838 to 00a13843 has its CatchHandler @ 00a13994 */
          FUN_0092bf48(plVar4,&local_68);
          if (local_68 != (long *)0x0) {
            (**(code **)(*local_68 + 0x48))();
          }
          local_68 = (long *)0xffffffffffffffff;
          thunk_FUN_0122acec(auStack_80);
          plVar4 = local_88;
          if (local_88 != (long *)0x0) {
            if ((int)local_88[0x14] - 1U < 2) {
                    /* try { // try from 00a1387c to 00a13883 has its CatchHandler @ 00a13988 */
              FUN_0096ea60(local_88);
            }
            iVar1 = *(int *)((long)plVar4 + 0xa4);
            iVar2 = iVar1 + -1;
            *(int *)((long)plVar4 + 0xa4) = iVar2;
            if (iVar2 == 0 || iVar1 < 1) {
              (**(code **)(*plVar4 + 8))(plVar4);
            }
          }
          FUN_0092a3d0(&local_70);
        }
        else {
          uVar3 = 0xb;
          if (*param_2 == 7) {
            uVar3 = 0xc;
          }
          (**(code **)(*plVar4 + 0x2b0))(plVar4,uVar3);
        }
        lVar7 = (long)*(int *)(param_1 + 0xbf0) + -1;
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0xbe8) + lVar7 * 0x18);
        *(int *)(param_1 + 0xbf0) = (int)lVar7;
        FUN_0092a3d0(puVar5 + 1);
        plVar4 = (long *)*puVar5;
        if (plVar4 != (long *)0x0) {
          if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00a1393c to 00a13943 has its CatchHandler @ 00a1398c */
            FUN_0096ea60(plVar4);
          }
LAB_00a13944:
          iVar1 = *(int *)((long)plVar4 + 0xa4);
          iVar2 = iVar1 + -1;
          *(int *)((long)plVar4 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            (**(code **)(*plVar4 + 8))(plVar4);
          }
        }
      }
      iVar1 = *(int *)(param_1 + 0xbf0);
    }
  }
  return;
}

