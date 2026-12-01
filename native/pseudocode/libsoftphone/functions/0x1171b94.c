// rea decompile_all
// name: FUN_01171b94
// address: 0x1171b94
// body: available
// range: 0x1171b94-0x1171fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01171d84) */
/* WARNING: Removing unreachable block (ram,0x01171d9c) */
/* WARNING: Removing unreachable block (ram,0x01171ce0) */
/* WARNING: Removing unreachable block (ram,0x01171cf8) */
/* WARNING: Removing unreachable block (ram,0x01171e28) */
/* WARNING: Removing unreachable block (ram,0x01171e40) */

undefined8 * FUN_01171b94(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_b0 [2];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  int local_58;
  
  local_60 = "rpid:mood";
  local_58 = 9;
  local_b0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 01171bdc to 01171be7 has its CatchHandler @ 01172044 */
  FUN_0122c578(&local_90,local_b0);
  if (*(int *)(local_b0[0] + -4) != 0) {
    pvVar5 = (void *)(local_b0[0] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 01171c18 to 01171c1f has its CatchHandler @ 01172040 */
  FUN_00957508(&local_a0,param_1 + 8);
  uVar6 = local_68;
  uVar2 = local_70;
  local_70 = local_a0;
  local_a0 = uVar2;
  local_68 = local_98;
  local_98 = uVar6;
  FUN_00805638(&local_a0);
  local_58 = *(int *)(param_1 + 1);
  if (local_58 != 0) {
    local_60 = "";
    if ((char *)*param_1 != (char *)0x0) {
      local_60 = (char *)*param_1;
    }
                    /* try { // try from 01171c7c to 01171c83 has its CatchHandler @ 01172038 */
    uVar2 = FUN_0121b4a8(&local_60);
    local_60 = "id";
    local_58 = 2;
                    /* try { // try from 01171c9c to 01171ca7 has its CatchHandler @ 01172008 */
    lVar3 = FUN_008ad5b4(&local_70,&local_60);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  local_58 = *(int *)(param_1 + 3);
  if (local_58 != 0) {
    local_60 = "";
    if ((char *)param_1[2] != (char *)0x0) {
      local_60 = (char *)param_1[2];
    }
                    /* try { // try from 01171d20 to 01171d27 has its CatchHandler @ 01172004 */
    uVar2 = FUN_0121b4a8(&local_60);
    local_60 = "from";
    local_58 = 4;
                    /* try { // try from 01171d40 to 01171d4b has its CatchHandler @ 01172000 */
    lVar3 = FUN_008ad5b4(&local_70,&local_60);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  local_58 = *(int *)(param_1 + 5);
  if (local_58 != 0) {
    local_60 = "";
    if ((char *)param_1[4] != (char *)0x0) {
      local_60 = (char *)param_1[4];
    }
                    /* try { // try from 01171dc4 to 01171dcb has its CatchHandler @ 01171ffc */
    uVar2 = FUN_0121b4a8(&local_60);
    local_60 = "until";
    local_58 = 5;
                    /* try { // try from 01171de4 to 01171def has its CatchHandler @ 01171ff8 */
    lVar3 = FUN_008ad5b4(&local_70,&local_60);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  local_58 = 5;
  local_60 = "rpid:";
                    /* try { // try from 01171e60 to 01171e6b has its CatchHandler @ 0117203c */
  FUN_0121c414(local_b0,&local_60);
  if (((char)param_3[2] != '\0') && (*(int *)(param_1 + 7) != 0)) {
    uVar7 = 0;
    do {
      uVar6 = *(undefined8 *)(param_1[6] + uVar7 * 8);
                    /* try { // try from 01171e90 to 01171ea7 has its CatchHandler @ 01172084 */
      uVar2 = FUN_0122add0(&local_80);
      FUN_0116f4e8(uVar6,uVar2,local_b0);
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_1 + 7));
  }
  FUN_0121c4d4(local_b0);
  if (*param_3 == 0x1e) {
    if (*(int *)(param_1 + 0xb) != 0) {
      uVar7 = 0;
      do {
                    /* try { // try from 01171ee8 to 01171eef has its CatchHandler @ 0117207c */
        FUN_0122b374(&local_80,*(undefined8 *)(param_1[10] + uVar7 * 8));
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0xb));
    }
  }
  else {
    local_58 = 0xc;
    local_60 = "rpid:unknown";
                    /* try { // try from 01171f18 to 01171f1f has its CatchHandler @ 01171ff4 */
    local_b0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 01171f2c to 01171f37 has its CatchHandler @ 01171fdc */
    FUN_0122afdc(&local_80,local_b0);
    if (*(int *)(local_b0[0] + -4) != 0) {
      pvVar5 = (void *)(local_b0[0] + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  uVar11 = param_2[1];
  uVar8 = *param_2;
  uVar2 = param_2[2];
  param_2[1] = uStack_88;
  *param_2 = local_90;
  uVar9 = param_2[3];
  param_2[2] = local_80;
  uVar6 = param_2[4];
  param_2[3] = local_78;
  uVar10 = param_2[5];
  param_2[4] = local_70;
  param_2[5] = local_68;
  local_90 = uVar8;
  uStack_88 = uVar11;
  local_80 = uVar2;
  local_78 = uVar9;
  local_70 = uVar6;
  local_68 = uVar10;
  FUN_0122c6f4(&local_90);
  return param_2;
}

