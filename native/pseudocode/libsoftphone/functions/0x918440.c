// rea decompile_all
// name: FUN_00918440
// address: 0x918440
// body: available
// range: 0x918440-0x91864b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00918440(ulong param_1,int *param_2,byte param_3,long param_4)

{
  long *plVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  char *pcVar7;
  long *local_70;
  int local_68;
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined8 local_38;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x2340) + 0x18))
            (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x2340);
  iStack_48 = iStack_58;
  local_50 = local_60;
  local_60 = (char *)0x0;
  iStack_58 = 0;
  FUN_0121c414(&local_70,&local_50);
  if ((param_1 & 1) == 0) {
LAB_00918620:
    bVar2 = true;
  }
  else {
    plVar1 = (long *)&DAT_002bc31a;
    if (local_70 != (long *)0x0) {
      plVar1 = local_70;
    }
    if (local_68 == 8) {
      bVar2 = *plVar1 == 0x6c6c41776f6c6c61;
      goto LAB_00918624;
    }
    if (local_68 == 0xb) {
      if (*plVar1 == 0x4c6564756c637865 && *(long *)((long)plVar1 + 3) == 0x676e6f4c6564756c) {
        if (*param_2 == 1) {
          local_50 = "minNumberLengthToIgnoreRemoteUserDomain";
          _iStack_48 = CONCAT44(uStack_44,0x27);
                    /* try { // try from 009185a0 to 009185ff has its CatchHandler @ 0091864c */
          uVar3 = FUN_0122bc3c((long *)(param_4 + 0x10),&local_50,0xffffffff);
          if (((int)uVar3 < 0) ||
             (lVar4 = *(long *)(*(long *)(param_4 + 0x10) + (ulong)uVar3 * 8), lVar4 == 0)) {
            lVar4 = FUN_0122c33c();
          }
          pcVar7 = *(char **)(lVar4 + 8);
          local_60 = "";
          if (pcVar7 != (char *)0x0) {
            local_60 = pcVar7;
          }
          iStack_58 = *(int *)(pcVar7 + -4);
          local_38 = 0;
          uStack_44 = uStack_54;
          local_50 = local_60;
          iStack_48 = iStack_58;
          uVar5 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
          if (((uVar5 & 1) == 0) || (iStack_58 != 0)) {
            iVar6 = 6;
          }
          else {
            iVar6 = (int)local_38;
          }
          bVar2 = param_2[4] <= iVar6;
          goto LAB_00918624;
        }
        goto LAB_00918620;
      }
    }
    else if (local_68 == 9) {
      bVar2 = (bool)((*plVar1 == 0x6c6e4f7472616d73 && (char)plVar1[1] == 'y') & param_3);
      goto LAB_00918624;
    }
    bVar2 = false;
  }
LAB_00918624:
  FUN_0121c4d4(&local_70);
  return bVar2;
}

