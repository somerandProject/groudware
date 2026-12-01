// rea decompile_all
// name: FUN_011bc62c
// address: 0x11bc62c
// body: available
// range: 0x11bc62c-0x11bc877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011bc62c(int *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  undefined1 auStack_78 [8];
  undefined1 *local_70;
  undefined4 local_68;
  long local_60;
  long lStack_58;
  void *local_50;
  int local_48;
  long local_40;
  long lStack_38;
  
  if (*(char *)((long)param_1 + 5) != '\0') {
LAB_011bc64c:
    uVar2 = 0x5002;
    goto LAB_011bc854;
  }
  if (*param_1 == 1) {
                    /* try { // try from 011bc664 to 011bc677 has its CatchHandler @ 011bc8a8 */
    FUN_011b632c(&local_40,param_2);
    uVar4 = FUN_011b6334(&local_40);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 011bc67c to 011bc68f has its CatchHandler @ 011bc8a0 */
      FUN_011b632c(&local_40,param_2);
      uVar4 = FUN_011b6368(&local_40);
      if ((*(ulong *)(param_1 + 4) ^ uVar4) >> 0x30 != 0) goto LAB_011bc64c;
      *(ulong *)(param_1 + 4) = uVar4;
                    /* try { // try from 011bc6a4 to 011bc6ab has its CatchHandler @ 011bc880 */
      FUN_011b6418(param_2);
      goto LAB_011bc6ac;
    }
  }
  else {
LAB_011bc6ac:
                    /* try { // try from 011bc6ac to 011bc6bf has its CatchHandler @ 011bc8b0 */
    FUN_011b6250(&local_40,param_2);
    uVar4 = FUN_011b6258(&local_40);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 011bc6cc to 011bc6d3 has its CatchHandler @ 011bc898 */
      uVar2 = FUN_011b8cc0(param_1 + 0x220,*(undefined8 *)(param_1 + 4),param_2);
      lVar6 = param_2[1];
      iVar7 = *(int *)(*(long *)(param_1 + 0x114) + 8) + 5;
      if ((int)lVar6 < iVar7) {
        uVar1 = 0x3202;
        if (((uVar2 ^ 0xffffffff) & 0xffff) != 0) {
          uVar1 = uVar2;
        }
        uVar2 = uVar1;
      }
      else {
                    /* try { // try from 011bc70c to 011bc723 has its CatchHandler @ 011bc890 */
        FUN_011b6250(&local_40,param_2);
        FUN_011b62dc(&local_40,(int)lVar6 - iVar7);
        if (*(int *)(*(long *)(param_1 + 0x114) + 8) != 0) {
          local_70 = auStack_78;
          local_68 = 8;
          plVar5 = (long *)FUN_0104a744(&local_70,0,*(undefined8 *)(param_1 + 4),8);
          lStack_58 = plVar5[1];
          local_60 = *plVar5;
                    /* try { // try from 011bc76c to 011bc773 has its CatchHandler @ 011bc878 */
          local_40 = local_60;
          lStack_38 = lStack_58;
          (**(code **)(**(long **)(param_1 + 0x114) + 0x10))(*(long **)(param_1 + 0x114),&local_40);
          plVar5 = *(long **)(param_1 + 0x114);
          local_40 = *param_2;
          lStack_38 = CONCAT44(lStack_38._4_4_,(int)param_2[1] - (int)plVar5[1]);
                    /* try { // try from 011bc798 to 011bc7c3 has its CatchHandler @ 011bc888 */
          (**(code **)(*plVar5 + 0x10))(plVar5,&local_40);
          (**(code **)(**(long **)(param_1 + 0x114) + 0x18))();
          (**(code **)(**(long **)(param_1 + 0x114) + 0x20))(&local_50);
          if ((~uVar2 & 0xffff) == 0) {
            iVar7 = (int)param_2[1];
            if ((iVar7 < local_48) ||
               ((local_48 != 0 &&
                (iVar3 = memcmp((void *)(*param_2 + (long)(iVar7 - local_48)),local_50,
                                (long)local_48), iVar3 != 0)))) {
              uVar2 = 0x1402;
            }
            else {
              uVar2 = 0xffff;
            }
          }
          else {
            iVar7 = (int)param_2[1];
          }
          *(int *)(param_2 + 1) = iVar7 - *(int *)(*(long *)(param_1 + 0x114) + 8);
        }
      }
      if (*param_1 != 1) {
        lVar6 = *(long *)(param_1 + 4);
        *(bool *)((long)param_1 + 5) = lVar6 == -1;
        if (lVar6 != -1) {
          *(long *)(param_1 + 4) = lVar6 + 1;
        }
      }
      if ((~uVar2 & 0xffff) == 0) {
        return 0xffff;
      }
      goto LAB_011bc854;
    }
  }
  uVar2 = 0x3202;
LAB_011bc854:
  *(undefined4 *)(param_2 + 1) = 0;
  return uVar2;
}

