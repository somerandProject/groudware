// rea decompile_all
// name: FUN_00b94edc
// address: 0xb94edc
// body: available
// range: 0xb94edc-0xb95493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b94edc(long *param_1,uint param_2,undefined4 param_3,undefined8 param_4)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  pthread_mutex_t *ppVar10;
  void *pvVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  void *local_98;
  long *local_90;
  void *local_88;
  void *local_80;
  long *local_78;
  pthread_mutex_t *local_70;
  uint local_68;
  void *local_38;
  
  local_70 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
                    /* try { // try from 00b94f18 to 00b94f23 has its CatchHandler @ 00b955f4 */
  FUN_00b6d640(param_1[2],param_1[2] + 0x40,&local_70,6);
  ppVar10 = local_70;
  if (local_70 != (pthread_mutex_t *)0x0) {
    if ((int)(&local_70->__align)[0x14] - 1U < 2) {
                    /* try { // try from 00b94f3c to 00b94f43 has its CatchHandler @ 00b954d0 */
      FUN_0096ea60(local_70);
    }
    iVar7 = *(int *)((long)ppVar10 + 0xa4);
    iVar8 = iVar7 + -1;
    *(int *)((long)ppVar10 + 0xa4) = iVar8;
    if (iVar8 == 0 || iVar7 < 1) {
      (**(code **)(ppVar10->__align + 8))(ppVar10);
    }
  }
  local_70 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
                    /* try { // try from 00b94f70 to 00b94f7b has its CatchHandler @ 00b955f0 */
  FUN_00b6d640(param_1[2],param_1[2] + 0x30,&local_70,6);
  ppVar10 = local_70;
  if (local_70 != (pthread_mutex_t *)0x0) {
    if (local_70[4].__data.__lock - 1U < 2) {
                    /* try { // try from 00b94f94 to 00b94f9b has its CatchHandler @ 00b954cc */
      FUN_0096ea60(local_70);
    }
    iVar7 = *(int *)((long)ppVar10 + 0xa4);
    iVar8 = iVar7 + -1;
    *(int *)((long)ppVar10 + 0xa4) = iVar8;
    if (iVar8 == 0 || iVar7 < 1) {
      (**(code **)(ppVar10->__align + 8))(ppVar10);
    }
  }
  iVar7 = (**(code **)(*param_1 + 0xa0))(param_1);
  if (iVar7 < 1) goto LAB_00b951b0;
  uVar9 = (**(code **)(*param_1 + 0x38))(param_1);
  if (uVar9 >> 0x20 != 1) {
    (**(code **)(*(long *)(param_1[1] + 0x1710) + 0x18))(&local_70,param_1[1] + 0x1710);
    uVar12 = local_68;
    if (1 < (int)local_68) {
      uVar12 = 2;
    }
    uVar9 = (ulong)uVar12;
    if (uVar12 == 0) {
LAB_00b95188:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)local_68) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (local_68 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 == '\0') goto LAB_00b94ff4;
    }
    else {
      ppVar10 = local_70;
      pbVar13 = &DAT_00278081;
      do {
        uVar9 = uVar9 - 1;
        bVar3 = ppVar10->__size[0];
        bVar4 = *pbVar13;
        uVar12 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar12 = (uint)bVar3;
        }
        uVar14 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar14 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar14 <= uVar12) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar12 != uVar14) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') &&
              (ppVar10 = (pthread_mutex_t *)(ppVar10->__size + 1), pbVar13 = pbVar13 + 1, uVar9 != 0
              ));
      if (*pcVar2 == '\0') goto LAB_00b95188;
    }
    if ((local_68 != 1) || (local_70->__size[0] != 0x31)) goto LAB_00b951b0;
  }
LAB_00b94ff4:
  iVar8 = (**(code **)(*param_1 + 0x48))(param_1,1);
  ppVar10 = operator_new(0x48);
                    /* try { // try from 00b9501c to 00b9502b has its CatchHandler @ 00b954ec */
  FUN_00b9a1a4((float)iVar7,(float)iVar8,ppVar10,param_3);
  local_78 = (long *)0x0;
                    /* try { // try from 00b95030 to 00b95037 has its CatchHandler @ 00b954e8 */
  pvVar11 = operator_new(0x50);
                    /* try { // try from 00b95040 to 00b9504f has its CatchHandler @ 00b954e4 */
  local_70 = ppVar10;
  FUN_00b6e538(pvVar11,&local_70,&local_78,param_4);
  local_38 = pvVar11;
  if (local_70 != (pthread_mutex_t *)0x0) {
    (**(code **)(local_70->__align + 0x10))();
  }
  plVar6 = local_78;
  if (local_78 != (long *)0x0) {
    if ((int)local_78[0x14] - 1U < 2) {
                    /* try { // try from 00b95080 to 00b95087 has its CatchHandler @ 00b95494 */
      FUN_0096ea60(local_78);
    }
    iVar7 = *(int *)((long)plVar6 + 0xa4);
    iVar8 = iVar7 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar8;
    if (iVar8 == 0 || iVar7 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  local_80 = local_38;
  local_38 = (void *)0x0;
  *(undefined4 *)((long)local_80 + 0x20) = 6;
                    /* try { // try from 00b950c4 to 00b950cb has its CatchHandler @ 00b954d4 */
  FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_80);
  FUN_00b6da00(&local_80);
  FUN_00b6da00(&local_38);
LAB_00b951b0:
  if ((param_2 >> 1 & 1) != 0) {
    iVar7 = (**(code **)(*param_1 + 0x48))(param_1,0);
    (**(code **)(*(long *)(param_1[1] + 0x1080) + 0x18))(&local_70,param_1[1] + 0x1080);
    iVar8 = FUN_009cbc30(&local_70);
    ppVar10 = operator_new(0x48);
                    /* try { // try from 00b95204 to 00b95213 has its CatchHandler @ 00b955d8 */
    FUN_00b9a1a4((float)iVar8,(float)iVar7,ppVar10,param_3);
    local_78 = (long *)0x0;
                    /* try { // try from 00b95218 to 00b9521f has its CatchHandler @ 00b955b4 */
    pvVar11 = operator_new(0x50);
                    /* try { // try from 00b95228 to 00b95237 has its CatchHandler @ 00b95580 */
    local_70 = ppVar10;
    FUN_00b6e538(pvVar11,&local_70,&local_78,param_4);
    local_38 = pvVar11;
    if (local_70 != (pthread_mutex_t *)0x0) {
      (**(code **)(local_70->__align + 0x10))();
    }
    plVar6 = local_78;
    if (local_78 != (long *)0x0) {
      if ((int)local_78[0x14] - 1U < 2) {
                    /* try { // try from 00b95268 to 00b9526f has its CatchHandler @ 00b9549c */
        FUN_0096ea60(local_78);
      }
      iVar7 = *(int *)((long)plVar6 + 0xa4);
      iVar8 = iVar7 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar8;
      if (iVar8 == 0 || iVar7 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    iVar8 = (int)param_1[0x25];
    iVar7 = *(int *)((long)param_1 + 300);
    lVar5 = param_1[0x2a];
    local_38 = (void *)0x0;
    *(undefined4 *)((long)pvVar11 + 0x20) = 6;
    *(int *)((long)pvVar11 + 0x2c) = (int)lVar5;
    if (iVar8 == iVar7) {
      local_88 = pvVar11;
                    /* try { // try from 00b952bc to 00b952cf has its CatchHandler @ 00b954bc */
      FUN_00b6dd0c(param_1 + 0x24,(long)iVar8,0,pvVar11,1);
    }
    else {
      *(void **)(param_1[0x24] + (long)iVar8 * 8) = pvVar11;
      *(int *)(param_1 + 0x25) = iVar8 + 1;
    }
    local_88 = (void *)0x0;
    FUN_00b6da00(&local_88);
                    /* try { // try from 00b952f0 to 00b952f7 has its CatchHandler @ 00b9556c */
    ppVar10 = operator_new(0x28);
    (ppVar10->__data).__list.__next = (__pthread_internal_list *)0x0;
    local_90 = (long *)0x0;
    *(int *)((long)&ppVar10->__data + 8) = 0;
    *(uint *)((long)&ppVar10->__data + 0xc) = 0;
    ppVar10->__align = 0;
    (ppVar10->__data).__list.__prev = (__pthread_internal_list *)0x0;
    *(int *)((long)&ppVar10->__data + 0x10) = 0;
    *(int *)((long)&ppVar10->__data + 0x14) = 0;
    (ppVar10->__data).__kind = 0x3f800000;
    pbVar13 = (byte *)(ppVar10->__size + 0x18);
    pbVar13[0] = 0;
    pbVar13[1] = 0;
    pbVar13[2] = 0x80;
    pbVar13[3] = 0x3f;
    ppVar10->__align = (long)&PTR_LAB_013db350;
                    /* try { // try from 00b95328 to 00b9532f has its CatchHandler @ 00b9554c */
    pvVar11 = operator_new(0x50);
                    /* try { // try from 00b95338 to 00b95347 has its CatchHandler @ 00b95514 */
    local_70 = ppVar10;
    FUN_00b6e538(pvVar11,&local_70,&local_90,param_4);
    if (local_70 != (pthread_mutex_t *)0x0) {
      (**(code **)(local_70->__align + 0x10))();
    }
    plVar6 = local_90;
    if (local_90 != (long *)0x0) {
      if ((int)local_90[0x14] - 1U < 2) {
                    /* try { // try from 00b95374 to 00b9537b has its CatchHandler @ 00b95498 */
        FUN_0096ea60(local_90);
      }
      iVar7 = *(int *)((long)plVar6 + 0xa4);
      iVar8 = iVar7 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar8;
      if (iVar8 == 0 || iVar7 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    iVar8 = (int)param_1[0x25];
    iVar7 = *(int *)((long)param_1 + 300);
    local_78 = (long *)0x0;
    *(undefined4 *)((long)pvVar11 + 0x2c) = 100;
    if (iVar8 == iVar7) {
      local_98 = pvVar11;
                    /* try { // try from 00b953bc to 00b953cf has its CatchHandler @ 00b954a4 */
      FUN_00b6dd0c(param_1 + 0x24,(long)iVar8,0,pvVar11,1);
    }
    else {
      *(void **)(param_1[0x24] + (long)iVar8 * 8) = pvVar11;
      *(int *)(param_1 + 0x25) = iVar8 + 1;
    }
    local_98 = (void *)0x0;
    FUN_00b6da00(&local_98);
    FUN_00b6da00(&local_78);
    FUN_00b6da00(&local_38);
  }
  if ((param_2 >> 2 & 1) != 0) {
    FUN_0132b0e0(&local_70,param_1 + 4);
                    /* try { // try from 00b95410 to 00b95417 has its CatchHandler @ 00b95504 */
    pvVar11 = operator_new(0x28);
                    /* try { // try from 00b95420 to 00b95427 has its CatchHandler @ 00b954f4 */
    FUN_00b9aa0c(pvVar11,param_3,(int)param_1[0x2b]);
    iVar7 = (int)param_1[0x23];
    if (iVar7 == *(int *)((long)param_1 + 0x11c)) {
                    /* try { // try from 00b9543c to 00b9544b has its CatchHandler @ 00b954a0 */
      FUN_00b993dc(param_1 + 0x22,(long)iVar7,0,pvVar11,1);
    }
    else {
      *(void **)(param_1[0x22] + (long)iVar7 * 8) = pvVar11;
      *(int *)(param_1 + 0x23) = iVar7 + 1;
    }
                    /* try { // try from 00b95464 to 00b95467 has its CatchHandler @ 00b954f0 */
    pthread_mutex_unlock(local_70);
  }
  *(uint *)(param_1 + 0x26) = param_2;
  FUN_00b94698(param_1);
  return;
}

