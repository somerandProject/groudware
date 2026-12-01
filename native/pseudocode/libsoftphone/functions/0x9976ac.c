// rea decompile_all
// name: FUN_009976ac
// address: 0x9976ac
// body: available
// range: 0x9976ac-0x9979eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009976ac(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  undefined4 *puVar6;
  void *pvVar7;
  char *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 local_d8 [8];
  char *local_d0;
  int local_c8;
  char local_c4 [4];
  char *local_c0;
  int local_b8;
  char local_b4 [4];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  char *local_70;
  int local_68;
  
  local_68 = 7;
  local_70 = "account";
  local_b0 = (undefined4 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 009976f4 to 009976ff has its CatchHandler @ 00997a40 */
  FUN_0122c578(auStack_a0,&local_b0);
  if (local_b0[-1] != 0) {
    puVar6 = local_b0 + -2;
    iVar1 = FUN_013a0a00(0xffffffff,puVar6);
    if (iVar1 == 1) {
      operator_delete__(puVar6);
    }
  }
                    /* try { // try from 00997730 to 00997733 has its CatchHandler @ 00997a38 */
  FUN_00f86ca8(*param_2);
                    /* try { // try from 00997774 to 0099777b has its CatchHandler @ 00997a78 */
  while (iVar1 = FUN_00f8872c(*param_2,0xfffffffe), iVar1 != 0) {
    local_a8 = 0;
    local_a4[0] = 0;
    local_b8 = 0;
    local_b4[0] = '\0';
    local_c8 = 0;
    local_c4[0] = '\0';
                    /* try { // try from 009977a8 to 009977cb has its CatchHandler @ 00997a8c */
    local_d0 = local_c4;
    local_c0 = local_b4;
    local_b0 = (undefined4 *)local_a4;
    local_70 = (char *)FUN_00f86764(*param_2,0xfffffffe,local_d8);
    local_68 = local_d8._0_4_;
    FUN_0121cc9c(&local_b0,&local_70);
                    /* try { // try from 009977d0 to 009977db has its CatchHandler @ 00997a90 */
    iVar1 = FUN_00f871e8(*param_2,0xffffffff,"value");
    if (iVar1 != 0) {
                    /* try { // try from 009977e4 to 00997807 has its CatchHandler @ 00997a88 */
      local_70 = (char *)FUN_00f86764(*param_2,0xffffffff,local_d8);
      local_68 = local_d8._0_4_;
      FUN_0121cc9c(&local_c0,&local_70);
    }
                    /* try { // try from 0099780c to 00997823 has its CatchHandler @ 00997a90 */
    FUN_00f859b0(*param_2,0xfffffffe);
    iVar1 = FUN_00f871e8(*param_2,0xffffffff,"priority");
    if (iVar1 != 0) {
                    /* try { // try from 0099782c to 0099784f has its CatchHandler @ 00997a84 */
      local_70 = (char *)FUN_00f86764(*param_2,0xffffffff,local_d8);
      local_68 = local_d8._0_4_;
      FUN_0121cc9c(&local_d0,&local_70);
    }
                    /* try { // try from 00997854 to 009978a3 has its CatchHandler @ 00997a90 */
    FUN_00f859b0(*param_2,0xfffffffe);
    local_e8 = &DAT_002bc31a;
    if (local_b0 != (undefined4 *)0x0) {
      local_e8 = local_b0;
    }
    local_e0 = local_a8;
    lVar2 = FUN_0081a9b4(auStack_90,&local_e8);
    local_70 = "";
    if (local_c0 != (char *)0x0) {
      local_70 = local_c0;
    }
    local_68 = local_b8;
    uVar3 = FUN_0121b4a8(&local_70);
    lVar4 = *(long *)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = uVar3;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar7 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar1 == 1) {
        operator_delete__(pvVar7);
      }
    }
    if (local_c8 != 0) {
      local_f8 = "priority";
      local_f0 = 8;
                    /* try { // try from 009978e8 to 00997917 has its CatchHandler @ 00997a80 */
      lVar2 = FUN_008ad5b4(auStack_80,&local_f8);
      local_70 = "";
      if (local_d0 != (char *)0x0) {
        local_70 = local_d0;
      }
      local_68 = local_c8;
      uVar3 = FUN_0121b4a8(&local_70);
      lVar4 = *(long *)(lVar2 + 8);
      *(undefined8 *)(lVar2 + 8) = uVar3;
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar7 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar1 == 1) {
          operator_delete__(pvVar7);
        }
      }
    }
                    /* try { // try from 0099794c to 00997953 has its CatchHandler @ 00997a90 */
    FUN_00f859b0(*param_2,0xfffffffe);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_b0);
  }
                    /* try { // try from 00997970 to 00997977 has its CatchHandler @ 00997a30 */
  FUN_008fa0d0(&local_70);
                    /* try { // try from 00997978 to 0099797f has its CatchHandler @ 009979fc */
  pvVar7 = operator_new(0x30);
                    /* try { // try from 00997984 to 0099798f has its CatchHandler @ 009979ec */
  FUN_00998540(pvVar7,auStack_a0,&local_70);
  iVar1 = *(int *)(local_70 + -4);
  *param_1 = pvVar7;
  if (iVar1 != 0) {
    pcVar5 = local_70 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,pcVar5);
    if (iVar1 == 1) {
      operator_delete__(pcVar5);
    }
  }
  FUN_0122c6f4(auStack_a0);
  return;
}

