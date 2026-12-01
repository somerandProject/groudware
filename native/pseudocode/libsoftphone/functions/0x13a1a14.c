// rea decompile_all
// name: FUN_013a1a14
// address: 0x13a1a14
// body: available
// range: 0x13a1a14-0x13a1c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013a1a14(long *param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined1 auStack_6e0 [32];
  long local_6c0;
  long local_6a8;
  undefined4 uStack_6a0;
  long local_690;
  long lStack_688;
  long local_680;
  undefined1 auStack_678 [16];
  long local_668;
  long local_648;
  undefined1 *puStack_640;
  ulong local_638;
  
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (lVar2 == 0) {
LAB_013a1c0c:
    *(undefined1 *)(param_1 + 0x4d) = 1;
    return;
  }
  local_648 = param_1[1];
  uVar6 = lVar2 - (param_2 & 1);
  puStack_640 = auStack_678;
  local_638 = uVar6;
  iVar1 = dl_iterate_phdr(&LAB_013a4158,&local_648);
  if (((iVar1 == 0) || (local_668 == 0)) ||
     (uVar3 = FUN_013a3e64(param_1,uVar6,auStack_678,0), (uVar3 & 1) == 0)) {
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_014ae4e4);
    for (puVar5 = PTR_DAT_01421d88; puVar5 < PTR_DAT_01421d90; puVar5 = puVar5 + 0x20) {
      if ((*(ulong *)(puVar5 + 8) <= uVar6) && (uVar6 < *(ulong *)(puVar5 + 0x10))) {
        lVar2 = *(long *)(puVar5 + 0x18);
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_014ae4e4);
        if ((lVar2 != 0) &&
           (lVar2 = FUN_013a11a8(param_1[1],lVar2,&local_6a8,auStack_6e0,0), lVar2 == 0)) {
          memset(&local_648,0,0x618);
          uVar6 = FUN_013a21a4(param_1[1],&local_6a8,auStack_6e0,uVar6,4,&local_648);
          if ((uVar6 & 1) != 0) {
            param_1[0x4c] = 0;
            param_1[0x46] = local_680;
            param_1[0x47] = local_6c0;
            param_1[0x48] = local_638 & 0xffffffff;
            *(undefined4 *)(param_1 + 0x4a) = 0x3000000;
            param_1[0x45] = lStack_688;
            param_1[0x44] = local_690;
            param_1[0x49] = 0;
            param_1[0x4b] = local_6a8;
            *(undefined4 *)((long)param_1 + 0x254) = uStack_6a0;
            return;
          }
        }
        goto LAB_013a1ba0;
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_014ae4e4);
LAB_013a1ba0:
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if ((*piVar4 != -0x2d7fee98) || (piVar4[1] != -0x2bffffff)) goto LAB_013a1c0c;
    param_1[0x4c] = 0;
    *(undefined1 *)((long)param_1 + 0x26a) = 1;
    param_1[0x49] = 0;
    param_1[0x48] = 0;
    param_1[0x4b] = 0;
    param_1[0x4a] = 0;
    param_1[0x45] = 0;
    param_1[0x44] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
  }
  return;
}

