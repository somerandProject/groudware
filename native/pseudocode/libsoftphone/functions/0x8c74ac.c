// rea decompile_all
// name: Softphone::IPC::MessageBuilderV2_0::buildConfigResponse
// address: 0x8c74ac
// body: available
// range: 0x8c74ac-0x8c7bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderV2_0::buildConfigResponse(ali::json::dict const&,
   Softphone::IPC::DevicePerformanceProfile const&) */

void Softphone::IPC::MessageBuilderV2_0::buildConfigResponse
               (dict *param_1,DevicePerformanceProfile *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *in_x8;
  char *pcVar8;
  void *pvVar9;
  void *__s;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  
  MessageBuilderBase::buildBaseResponse(param_1);
  if (((MessageType::Config()::val & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&MessageType::Config()::val), iVar3 != 0)) {
    DAT_01459550 = 2;
    MessageType::Config()::val = &PTR_LAB_013c94f0;
    __cxa_guard_release(&MessageType::Config()::val);
  }
  if (DAT_01459550 < 0x14) {
    pcVar10 = (&PTR_s_HELLO_013c9be0)[(int)DAT_01459550];
    uVar11 = (&DAT_002ce248)[(int)DAT_01459550];
  }
  else {
    uVar11 = 3;
    pcVar10 = "!!!";
  }
                    /* try { // try from 008c7520 to 008c7573 has its CatchHandler @ 008c7c54 */
  piVar5 = (int *)FUN_0073a84c(&local_50,&Property::TYPE);
  if (*piVar5 != 1) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 1;
    *(int **)(piVar5 + 2) = piVar5 + 5;
    piVar5[4] = 0;
    piVar5[5] = 0;
  }
  local_70 = CONCAT44(local_70._4_4_,uVar11);
  local_78 = pcVar10;
  FUN_0121cc9c(piVar5 + 2,&local_78);
                    /* try { // try from 008c7574 to 008c757f has its CatchHandler @ 008c7c28 */
  FUN_008c7c80(&local_78);
                    /* try { // try from 008c7580 to 008c75af has its CatchHandler @ 008c7c40 */
  piVar5 = (int *)FUN_0073a84c(&local_50,&Property::PERFORMANCE_PROFILE);
  if (*piVar5 != 1) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    *piVar5 = 1;
    *(int **)(piVar5 + 2) = piVar5 + 5;
    piVar5[4] = 0;
    piVar5[5] = 0;
  }
  FUN_0121cd54(piVar5 + 2,&local_78,0,0x7fffffff);
  FUN_0121c4d4(&local_78);
                    /* try { // try from 008c75ec to 008c75ef has its CatchHandler @ 008c7c54 */
  iVar3 = FUN_009cd8f0(*(undefined8 *)(DAT_014693a0 + 0x128));
  if (0 < iVar3) {
                    /* try { // try from 008c7600 to 008c7607 has its CatchHandler @ 008c7bfc */
    lVar6 = FUN_009cdb14(*(undefined8 *)(DAT_014693a0 + 0x128),0);
    local_78 = "username";
    local_70 = CONCAT44(local_70._4_4_,8);
                    /* try { // try from 008c7620 to 008c76af has its CatchHandler @ 008c7c4c */
    uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_78,0xffffffff);
    if (((int)uVar4 < 0) ||
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar6 + 8);
    uVar11 = *(undefined4 *)(pcVar8 + -4);
    pcVar10 = "";
    if (pcVar8 != (char *)0x0) {
      pcVar10 = pcVar8;
    }
    piVar5 = (int *)FUN_0073a84c(&local_50,&Property::CLOUD_USERNAME);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_70 = CONCAT44(local_70._4_4_,uVar11);
    local_78 = pcVar10;
    FUN_0121cc9c(piVar5 + 2,&local_78);
  }
                    /* try { // try from 008c76b0 to 008c76b7 has its CatchHandler @ 008c7c20 */
  FUN_00c711d0(auStack_60);
                    /* try { // try from 008c76b8 to 008c76eb has its CatchHandler @ 008c7c5c */
  piVar5 = (int *)FUN_0073a84c(&local_50,&Property::LOCALES);
  if (*piVar5 != 2) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    *piVar5 = 2;
  }
  local_70 = (long)&uStack_68 + 4;
  local_78 = (char *)CONCAT44(local_78._4_4_,1);
  uStack_68 = 0;
                    /* try { // try from 008c7710 to 008c771f has its CatchHandler @ 008c7c1c */
  FUN_0121cbc8(&local_70,auStack_60,0,0x7fffffff);
  iVar3 = piVar5[4];
  if (iVar3 == piVar5[5]) {
                    /* try { // try from 008c7734 to 008c775b has its CatchHandler @ 008c7c08 */
    FUN_008beac4(piVar5 + 2,(long)iVar3,0,&local_78);
  }
  else {
    puVar7 = (undefined4 *)(*(long *)(piVar5 + 2) + (long)iVar3 * 0x18);
    *puVar7 = 0;
    FUN_0073ae24(puVar7,&local_78);
    piVar5[4] = piVar5[4] + 1;
  }
                    /* try { // try from 008c7768 to 008c776f has its CatchHandler @ 008c7c04 */
  FUN_01096c14(&local_78);
  local_78 = (char *)0x0;
  local_70 = 0;
                    /* try { // try from 008c7774 to 008c77a7 has its CatchHandler @ 008c7c30 */
  piVar5 = (int *)FUN_0073a84c(&local_50,&Property::CONF_OAUTH_PROVIDERS);
  if (*piVar5 != 2) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    *piVar5 = 2;
  }
  uVar2 = local_70;
  if (&local_78 != (char **)(piVar5 + 2)) {
    iVar3 = piVar5[4];
    iVar1 = piVar5[5];
    __s = *(void **)(piVar5 + 2);
    *(char **)(piVar5 + 2) = local_78;
    local_78 = (char *)0x0;
    local_70 = 0;
    *(undefined8 *)(piVar5 + 4) = uVar2;
    if (iVar3 != 0) {
      pvVar9 = (void *)((long)__s + (long)iVar3 * 0x18);
      do {
                    /* try { // try from 008c77f8 to 008c77ff has its CatchHandler @ 008c7c78 */
        pvVar9 = (void *)((long)pvVar9 + -0x18);
        FUN_01096c14(pvVar9);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 != 0) {
      memset(__s,0,(long)iVar1 * 0x18);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  if ((int)local_70 != 0) {
    iVar3 = (int)local_70;
    while( true ) {
      iVar3 = iVar3 + -1;
      iVar1 = (int)local_70 + -1;
      local_70 = CONCAT44(local_70._4_4_,iVar1);
                    /* try { // try from 008c7850 to 008c7853 has its CatchHandler @ 008c7c7c */
      FUN_01096c14(local_78 + (long)iVar1 * 0x18);
      if (iVar3 == 0) break;
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x18);
  }
  if (local_78 != (char *)0x0) {
    operator_delete__(local_78);
  }
                    /* try { // try from 008c7894 to 008c78e7 has its CatchHandler @ 008c7c5c */
  lVar6 = FUN_009a429c(*(undefined8 *)(DAT_014693a0 + 0x780));
  if (lVar6 != 0) {
    lVar6 = FUN_009a429c(*(undefined8 *)(DAT_014693a0 + 0x780));
    if (*(int *)(lVar6 + 0x178) == 3) {
      piVar5 = (int *)FUN_0073a84c(&local_50,&Property::CONF_OAUTH_PROVIDERS);
      if (*piVar5 != 2) {
        if (*piVar5 - 1U < 3) {
          FUN_01096c14(piVar5);
        }
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
        piVar5[5] = 0;
        *piVar5 = 2;
      }
      if (((ProviderType::Google()::val & 1) == 0) &&
         (iVar3 = __cxa_guard_acquire(&ProviderType::Google()::val), iVar3 != 0)) {
        DAT_01456c38 = 0;
        ProviderType::Google()::val = &PTR_LAB_013c6c40;
        __cxa_guard_release(&ProviderType::Google()::val);
      }
                    /* try { // try from 008c7914 to 008c794b has its CatchHandler @ 008c7bf8 */
      (*(code *)ProviderType::Google()::val[2])(&local_98,&ProviderType::Google()::val);
      local_80 = local_90;
      local_90 = 0;
      local_88 = local_98;
      local_98 = &DAT_002bc31a;
      FUN_008c07b0(&local_78,&local_88);
      iVar3 = piVar5[4];
      if (iVar3 == piVar5[5]) {
                    /* try { // try from 008c7960 to 008c7987 has its CatchHandler @ 008c7be0 */
        FUN_008beac4(piVar5 + 2,(long)iVar3,0,&local_78);
      }
      else {
        puVar7 = (undefined4 *)(*(long *)(piVar5 + 2) + (long)iVar3 * 0x18);
        *puVar7 = 0;
        FUN_0073ae24(puVar7,&local_78);
        piVar5[4] = piVar5[4] + 1;
      }
                    /* try { // try from 008c7994 to 008c799b has its CatchHandler @ 008c7bdc */
      FUN_01096c14(&local_78);
    }
  }
                    /* try { // try from 008c79a4 to 008c79f7 has its CatchHandler @ 008c7c5c */
  lVar6 = FUN_009a4398(*(undefined8 *)(DAT_014693a0 + 0x780));
  if (lVar6 != 0) {
    lVar6 = FUN_009a4398(*(undefined8 *)(DAT_014693a0 + 0x780));
    if (*(int *)(lVar6 + 0x178) == 3) {
      piVar5 = (int *)FUN_0073a84c(&local_50,&Property::CONF_OAUTH_PROVIDERS);
      if (*piVar5 != 2) {
        if (*piVar5 - 1U < 3) {
          FUN_01096c14(piVar5);
        }
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
        piVar5[5] = 0;
        *piVar5 = 2;
      }
      if (((ProviderType::Microsoft()::val & 1) == 0) &&
         (iVar3 = __cxa_guard_acquire(&ProviderType::Microsoft()::val), iVar3 != 0)) {
        DAT_01456c50 = 1;
        ProviderType::Microsoft()::val = &PTR_LAB_013c6c40;
        __cxa_guard_release(&ProviderType::Microsoft()::val);
      }
                    /* try { // try from 008c7a24 to 008c7a5b has its CatchHandler @ 008c7bf4 */
      (*(code *)ProviderType::Microsoft()::val[2])(&local_98,&ProviderType::Microsoft()::val);
      local_a0 = local_90;
      local_90 = 0;
      local_a8 = local_98;
      local_98 = &DAT_002bc31a;
      FUN_008c07b0(&local_78,&local_a8);
      iVar3 = piVar5[4];
      if (iVar3 == piVar5[5]) {
                    /* try { // try from 008c7a70 to 008c7a97 has its CatchHandler @ 008c7bc8 */
        FUN_008beac4(piVar5 + 2,(long)iVar3,0,&local_78);
      }
      else {
        puVar7 = (undefined4 *)(*(long *)(piVar5 + 2) + (long)iVar3 * 0x18);
        *puVar7 = 0;
        FUN_0073ae24(puVar7,&local_78);
        piVar5[4] = piVar5[4] + 1;
      }
                    /* try { // try from 008c7aa4 to 008c7aab has its CatchHandler @ 008c7bc4 */
      FUN_01096c14(&local_78);
    }
  }
  uVar2 = local_50;
  *(undefined8 *)(in_x8 + 4) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *in_x8 = 3;
  if (&local_50 != (undefined8 *)(in_x8 + 2)) {
    local_78 = (char *)0x0;
    local_50 = 0;
    *(undefined8 *)(in_x8 + 2) = uVar2;
    *(undefined8 *)(in_x8 + 4) = local_48;
    local_70 = 0;
    local_48 = 0;
    FUN_006772d4(&local_78);
  }
  FUN_0121c4d4(auStack_60);
  FUN_006772d4(&local_50);
  return;
}

