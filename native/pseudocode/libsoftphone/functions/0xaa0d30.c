// rea decompile_all
// name: FUN_00aa0d30
// address: 0xaa0d30
// body: available
// range: 0xaa0d30-0xaa12a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa0d30(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  size_t sVar7;
  char *pcVar8;
  undefined4 *puVar9;
  long *plVar10;
  long lVar11;
  char *local_1f0;
  undefined4 local_1e8;
  undefined4 *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 *local_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 local_118;
  undefined *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  
  local_140 = (char *)((long)&uStack_138 + 4);
  uStack_138 = 0;
                    /* try { // try from 00aa0d68 to 00aa0d93 has its CatchHandler @ 00aa1304 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgentWithDialogInfo.cpp"
               ,0x390000005a,&local_140,0,uVar3);
  FUN_0121c4d4(&local_140);
  if (local_f0 != (undefined1 *)0x0) {
    local_140 = (char *)0x0;
    uStack_138 = uStack_138 & 0xffffffff00000000;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_1b0 = (undefined4 *)0x0;
    uStack_1a8 = 0;
    local_80 = "%{}";
                    /* try { // try from 00aa0dd8 to 00aa0e3b has its CatchHandler @ 00aa1318 */
    FUN_0117da1c(&local_140,&local_1b0,&local_c0,&local_80);
    puVar1 = local_f0 + 0x40;
    uStack_88 = uStack_138;
    local_90 = local_140;
    FUN_0117db64(puVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_1a4,uStack_1a8);
    local_98 = 0x31;
    local_a0 = "Registration::AgentWithDialogInfo::onDialogNotify";
    local_b0 = local_1b0;
    FUN_0117d7a0(puVar1,&local_a0,&local_b0);
    FUN_0117dc58(puVar1,&local_c0);
                    /* try { // try from 00aa0e40 to 00aa0e4f has its CatchHandler @ 00aa12bc */
    FUN_0122cb4c(auStack_100,*param_2,2,0);
    local_1b0 = (undefined4 *)&DAT_0029b1fb;
    uStack_138._0_4_ = 0xc;
    local_140 = "Content Type";
    uStack_1a8 = 3;
                    /* try { // try from 00aa0e70 to 00aa0f0f has its CatchHandler @ 00aa1330 */
    plVar4 = (long *)FUN_00aa5c60(&local_f0,&local_140,&local_1b0,auStack_100);
    local_c0 = &DAT_0029b1fb;
    uStack_b8 = 3;
    lVar11 = *plVar4;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_140 = (char *)0x0;
    uStack_138 = (ulong)uStack_138._4_4_ << 0x20;
    local_1b0 = (undefined4 *)0x0;
    uStack_1a8 = 0;
    local_80 = "%{}";
    FUN_0117da1c(&local_140,&local_1b0,&local_c0,&local_80);
    lVar11 = lVar11 + 0x60;
    uStack_88 = uStack_138;
    local_90 = local_140;
    FUN_0117db64(lVar11,&local_90);
    local_98 = *(undefined4 *)(param_3 + 1);
    uStack_a8 = CONCAT44(uStack_1a4,uStack_1a8);
    local_a0 = "";
    if ((char *)*param_3 != (char *)0x0) {
      local_a0 = (char *)*param_3;
    }
    local_b0 = local_1b0;
    FUN_0117d7a0(lVar11,&local_a0,&local_b0);
    FUN_0117dc58(lVar11,&local_c0);
    FUN_0121c4d4(auStack_100);
  }
  FUN_0109275c(&local_f0);
  local_108 = 4;
  local_110 = &DAT_002bf363;
  lVar11 = FUN_008ad5b4(*param_2 + 0x20,&local_110);
  pcVar8 = *(char **)(lVar11 + 8);
  local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
  local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
  local_140 = "";
  if (pcVar8 != (char *)0x0) {
    local_140 = pcVar8;
  }
  uStack_e8 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  uStack_138 = CONCAT44(uStack_138._4_4_,*(undefined4 *)(pcVar8 + -4));
                    /* try { // try from 00aa0f78 to 00aa0f83 has its CatchHandler @ 00aa12e4 */
  FUN_0109fa80(&local_f0,&local_140);
                    /* try { // try from 00aa0f84 to 00aa0f8b has its CatchHandler @ 00aa12dc */
  uVar5 = FUN_0109f958(&local_f0);
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 00aa1188 to 00aa118f has its CatchHandler @ 00aa12ac */
    FUN_0122c3b8(&local_140);
    local_1d8 = *(undefined4 *)(param_3 + 1);
    local_1e0 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      local_1e0 = (undefined4 *)*param_3;
    }
                    /* try { // try from 00aa11a8 to 00aa11c7 has its CatchHandler @ 00aa12c0 */
    uVar5 = FUN_01229028(&local_140,&local_1e0,0);
    if ((uVar5 & 1) == 0) {
      local_1e8 = 0x40;
      local_1f0 = "AgentWithDialogInfo::onDialogNotify: failed to parse dialog XML\n";
                    /* try { // try from 00aa1258 to 00aa125f has its CatchHandler @ 00aa12a8 */
      FUN_00c30fe4(&local_1f0);
    }
    else {
      FUN_00aa1370(param_1,&local_140);
    }
    FUN_0122c6f4(&local_140);
  }
  else {
    local_150 = "Params";
    uStack_128 = 0;
    local_130 = (long *)0x0;
    local_118 = 0;
    local_120 = (void *)0x0;
    uStack_138 = 0;
    local_140 = (char *)0x0;
    local_148 = 6;
                    /* try { // try from 00aa0fb8 to 00aa0fbf has its CatchHandler @ 00aa12b4 */
    lVar11 = FUN_0081a9b4(*param_2 + 0x10,&local_150);
    local_160 = "boundary";
    local_158 = 8;
                    /* try { // try from 00aa0fd8 to 00aa1003 has its CatchHandler @ 00aa12d4 */
    lVar11 = FUN_008ad5b4(lVar11 + 0x20,&local_160);
    puVar9 = *(undefined4 **)(lVar11 + 8);
    local_1b0 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      local_1b0 = puVar9;
    }
    uStack_1a8 = puVar9[-1];
    FUN_0121c414(&local_90,&local_1b0);
    if ((int)uStack_88 == 0) {
      local_168 = 0x46;
      local_170 = "AgentWithDialogInfo::onDialogNotify: failed to find multipart boundary";
                    /* try { // try from 00aa1020 to 00aa1027 has its CatchHandler @ 00aa12a4 */
      FUN_00c30fe4(&local_170);
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,(int)uStack_88);
    uStack_1a8 = *(undefined4 *)(param_3 + 1);
    local_1b0 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      local_1b0 = (undefined4 *)*param_3;
    }
    local_80 = "";
    if (local_90 != (char *)0x0) {
      local_80 = local_90;
    }
                    /* try { // try from 00aa1058 to 00aa1067 has its CatchHandler @ 00aa12b0 */
    FUN_010a0104(&local_140,&local_1b0,&local_80);
    if ((int)uStack_128 != 0) {
      lVar11 = (long)(int)uStack_128 << 3;
      plVar4 = local_130;
      do {
        local_180 = "Content-Type";
        local_178 = 0xc;
                    /* try { // try from 00aa1104 to 00aa110b has its CatchHandler @ 00aa134c */
        lVar6 = FUN_00a5efbc(*plVar4,&local_180);
        plVar10 = *(long **)(lVar6 + 8);
        if ((*(int *)((long)plVar10 + -4) == 0x1b) &&
           ((*plVar10 == 0x746163696c707061 && plVar10[1] == 0x6c6169642f6e6f69) &&
            (plVar10[2] == 0x2b6f666e692d676f &&
            *(long *)((long)plVar10 + 0x13) == 0x6c6d782b6f666e69))) {
                    /* try { // try from 00aa1148 to 00aa114f has its CatchHandler @ 00aa1300 */
          FUN_0122c3b8(&local_1b0);
          local_1c0 = *(undefined8 *)(*plVar4 + 0x10);
          local_1b8 = *(undefined4 *)(*plVar4 + 0x18);
                    /* try { // try from 00aa1164 to 00aa1183 has its CatchHandler @ 00aa1320 */
          uVar5 = FUN_01229028(&local_1b0,&local_1c0,0);
          if ((uVar5 & 1) == 0) {
            local_1d0 = "Agent::onDialogNotify: failed to parse dialog XML\n";
            local_1c8 = 0x32;
                    /* try { // try from 00aa10dc to 00aa10e3 has its CatchHandler @ 00aa12d0 */
            FUN_00c30fe4(&local_1d0);
          }
          else {
            FUN_00aa1370(param_1,&local_1b0);
          }
          FUN_0122c6f4(&local_1b0);
        }
        plVar4 = plVar4 + 1;
        lVar11 = lVar11 + -8;
      } while (lVar11 != 0);
    }
    FUN_0121c4d4(&local_90);
    uVar2 = local_118._4_4_;
    sVar7 = (size_t)(int)local_118._4_4_;
    local_118 = (ulong)local_118._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_120,0,sVar7);
    }
    if (local_120 != (void *)0x0) {
      operator_delete__(local_120);
    }
    local_120 = (void *)0xffffffffffffffff;
    local_118 = 0x3fffffff7fffffff;
    FUN_00a6e48c(&local_130);
    uVar2 = uStack_138._4_4_;
    sVar7 = (size_t)(int)uStack_138._4_4_;
    uStack_138 = (ulong)uStack_138._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_140,0,sVar7);
    }
    if (local_140 != (char *)0x0) {
      operator_delete__(local_140);
    }
  }
  FUN_006a769c(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  return;
}

