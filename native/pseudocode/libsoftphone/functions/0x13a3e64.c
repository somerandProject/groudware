// rea decompile_all
// name: FUN_013a3e64
// address: 0x13a3e64
// body: available
// range: 0x13a3e64-0x13a4157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_013a3e64(long param_1,ulong param_2,long *param_3,uint param_4)

{
  byte bVar1;
  undefined *__src;
  ulong uVar2;
  undefined8 uVar3;
  undefined *__dest;
  long *plVar4;
  size_t __n;
  long lVar5;
  undefined1 auStack_6e8 [32];
  undefined8 local_6c8;
  long local_6b0;
  undefined4 uStack_6a8;
  long local_698;
  long local_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  uint local_670;
  
  if (((param_4 != 0) &&
      (uVar2 = FUN_013a4318(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],
                            param_3[2] + (ulong)param_4,&local_6b0,auStack_6e8), (uVar2 & 1) != 0))
     || ((param_3[4] != 0 &&
         (uVar2 = FUN_013a44e0(*(undefined8 *)(param_1 + 8),param_2,param_3[4],(int)param_3[5],
                               &local_6b0,auStack_6e8), (uVar2 & 1) != 0)))) {
    bVar1 = 0;
    goto LAB_013a3fe8;
  }
  lVar5 = *param_3;
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_014ae4e4);
  if (PTR_DAT_01421d88 < PTR_DAT_01421d90) {
    plVar4 = (long *)PTR_DAT_01421d88;
    if (lVar5 == -1) {
      do {
        if (((ulong)plVar4[1] <= param_2) && (param_2 < (ulong)plVar4[2])) goto LAB_013a3f74;
        plVar4 = plVar4 + 4;
      } while (plVar4 < PTR_DAT_01421d90);
    }
    else {
      do {
        if (((*plVar4 == lVar5) && ((ulong)plVar4[1] <= param_2)) && (param_2 < (ulong)plVar4[2]))
        goto LAB_013a3f74;
        plVar4 = plVar4 + 4;
      } while (plVar4 < PTR_DAT_01421d90);
    }
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_014ae4e4);
LAB_013a3fbc:
  uVar2 = FUN_013a4318(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],0,&local_6b0,
                       auStack_6e8);
  bVar1 = 0;
  if ((uVar2 & 1) == 0) {
    return 0;
  }
LAB_013a3fe8:
  lVar5 = *param_3;
  memset(auStack_680,0,0x618);
  uVar2 = FUN_013a21a4(*(undefined8 *)(param_1 + 8),&local_6b0,auStack_6e8,param_2,4,auStack_680);
  if ((uVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *(undefined8 *)(param_1 + 0x230) = uStack_688;
    *(long *)(param_1 + 0x228) = local_690;
    *(undefined8 *)(param_1 + 0x238) = local_6c8;
    *(ulong *)(param_1 + 0x240) = (ulong)local_670;
    *(undefined4 *)(param_1 + 0x250) = 0x3000000;
    *(long *)(param_1 + 0x220) = local_698;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(long *)(param_1 + 0x260) = lVar5;
    *(long *)(param_1 + 600) = local_6b0;
    *(undefined4 *)(param_1 + 0x254) = uStack_6a8;
    if ((!(bool)(param_4 != 0 | bVar1)) && (param_3[4] == 0)) {
      lVar5 = *param_3;
      pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_014ae4e4);
      __src = PTR_DAT_01421d88;
      if (DAT_01421d98 <= PTR_DAT_01421d90) {
        __n = (long)DAT_01421d98 - (long)PTR_DAT_01421d88;
        __dest = malloc(__n * 4);
        memcpy(__dest,__src,__n);
        if ((undefined8 *)__src != &DAT_014ae520) {
          free(__src);
        }
        DAT_01421d98 = __dest + ((long)__n >> 3) * 0x20;
        PTR_DAT_01421d90 = __dest + ((long)__n >> 5) * 0x20;
        PTR_DAT_01421d88 = __dest;
      }
      *(long *)PTR_DAT_01421d90 = lVar5;
      *(long *)((long)PTR_DAT_01421d90 + 8) = local_698;
      *(long *)((long)PTR_DAT_01421d90 + 0x18) = local_6b0;
      *(long *)((long)PTR_DAT_01421d90 + 0x10) = local_690;
      PTR_DAT_01421d90 = (undefined *)((long)PTR_DAT_01421d90 + 0x20);
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_014ae4e4);
      uVar3 = 1;
    }
  }
  return uVar3;
LAB_013a3f74:
  lVar5 = plVar4[3];
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_014ae4e4);
  if ((lVar5 != 0) &&
     (uVar2 = FUN_013a4318(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],lVar5,
                           &local_6b0,auStack_6e8), (uVar2 & 1) != 0)) {
    bVar1 = 1;
    goto LAB_013a3fe8;
  }
  goto LAB_013a3fbc;
}

