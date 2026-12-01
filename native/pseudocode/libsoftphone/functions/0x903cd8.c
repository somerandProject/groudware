// rea decompile_all
// name: FUN_00903cd8
// address: 0x903cd8
// body: available
// range: 0x903cd8-0x904097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00903cd8(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *local_a8;
  byte *local_a0;
  undefined4 local_98;
  byte *local_90;
  undefined8 local_88;
  void *local_80;
  undefined8 local_78;
  byte *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  byte *local_50;
  int local_48;
  byte *local_40;
  undefined8 local_38;
  
  lVar7 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar7 + 0x1dc8) + 0x18))(&local_70,lVar7 + 0x1dc8);
  uVar9 = (uint)local_68;
  if (1 < (int)(uint)local_68) {
    uVar9 = 2;
  }
  uVar10 = (ulong)uVar9;
  if (uVar9 == 0) {
LAB_00903d9c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_68) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)local_68 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00903db0;
  }
  else {
    pbVar13 = local_70;
    pbVar11 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar11;
      uVar9 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar9 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar12 <= uVar9) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar9 != uVar12) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar11 = pbVar11 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_00903d9c;
LAB_00903db0:
    if (((uint)local_68 != 1) || (*local_70 != 0x31)) {
      pbVar13 = (byte *)0x0;
      goto LAB_00904058;
    }
  }
                    /* try { // try from 00903dc4 to 00903e03 has its CatchHandler @ 0090413c */
  lVar7 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar7 + 0x1d28) + 0x18))(&local_90,lVar7 + 0x1d28);
  local_70 = local_90;
  local_90 = (byte *)0x0;
  uVar5 = (undefined4)local_88;
  local_88 = local_88 & 0xffffffff00000000;
  local_68 = CONCAT44(local_68._4_4_,uVar5);
  FUN_0121c414(&local_50,&local_70);
  if (local_48 == 0) {
    pbVar13 = (byte *)0x0;
  }
  else {
    local_40 = (byte *)((long)&local_38 + 4);
    local_90 = (byte *)&DAT_002bc31a;
    if (local_50 != (byte *)0x0) {
      local_90 = local_50;
    }
    local_38 = 0;
                    /* try { // try from 00903e34 to 00903e3f has its CatchHandler @ 009040f4 */
    FUN_0121d03c(&local_40,&local_90);
    local_70 = (byte *)((long)&local_68 + 4);
    local_60 = (void *)0x0;
    local_58 = 0;
    local_90 = (byte *)&DAT_002bc31a;
    if (local_40 != (byte *)0x0) {
      local_90 = local_40;
    }
    local_68 = 0;
    local_88 = CONCAT44(local_88._4_4_,(undefined4)local_38);
                    /* try { // try from 00903e6c to 00903e77 has its CatchHandler @ 009040dc */
    FUN_0108146c(&local_70,&local_90);
    FUN_0121c4d4(&local_40);
                    /* try { // try from 00903e80 to 00903e87 has its CatchHandler @ 009040c4 */
    iVar6 = FUN_012337f8(&local_70);
    if (iVar6 != 2) {
                    /* try { // try from 00903e94 to 00903eaf has its CatchHandler @ 009040c0 */
      plVar8 = (long *)FUN_00bb8940();
      (**(code **)(*plVar8 + 0x18))(&local_a0,plVar8,&local_50,0);
      local_90 = (byte *)((long)&local_88 + 4);
      local_80 = (void *)0x0;
      local_78 = 0;
      local_40 = (byte *)&DAT_002bc31a;
      if (local_a0 != (byte *)0x0) {
        local_40 = local_a0;
      }
      local_88 = 0;
      local_38 = CONCAT44(local_38._4_4_,local_98);
                    /* try { // try from 00903edc to 00903ee7 has its CatchHandler @ 0090409c */
      FUN_0108146c(&local_90,&local_40);
      FUN_0121cd54(&local_70,&local_90,0,0x7fffffff);
      FUN_0072ec74(&local_60,&local_80);
      if ((int)local_78 != 0) {
        iVar6 = (int)local_78 + -1;
        local_78 = CONCAT44(local_78._4_4_,iVar6);
        FUN_0121c4d4((void *)((long)local_80 + (long)iVar6 * 0x10));
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          lVar7 = (long)(int)local_78;
          local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
          local_78 = CONCAT44(local_78._4_4_,(int)(lVar7 + -1));
          FUN_0121c4d4((void *)((long)local_80 + (lVar7 + -1) * 0x10));
        }
      }
      if (local_78._4_4_ != 0) {
        memset(local_80,0,(long)local_78._4_4_ << 4);
      }
      if (local_80 != (void *)0x0) {
        operator_delete__(local_80);
      }
      local_80 = (void *)0xffffffffffffffff;
      local_78 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_90);
      FUN_0121c4d4(&local_a0);
    }
                    /* try { // try from 00903f90 to 00903f97 has its CatchHandler @ 009040bc */
    uVar10 = FUN_010810b8(&local_70);
    if ((uVar10 & 1) == 0) {
      pbVar13 = (byte *)0x0;
    }
    else {
                    /* try { // try from 00903f9c to 00903faf has its CatchHandler @ 00904098 */
      FUN_00bb8404(&local_90,&local_70,8000,1);
      pbVar13 = local_90;
    }
    if ((int)local_58 != 0) {
      iVar6 = (int)local_58 + -1;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,iVar6);
      FUN_0121c4d4((void *)((long)local_60 + (long)iVar6 * 0x10));
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        lVar7 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar7 + -1));
        FUN_0121c4d4((void *)((long)local_60 + (lVar7 + -1) * 0x10));
      }
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ << 4);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_70);
  }
  FUN_0121c4d4(&local_50);
LAB_00904058:
                    /* try { // try from 00904064 to 0090406f has its CatchHandler @ 00904110 */
  local_a8 = pbVar13;
  (**(code **)(*param_1 + 0x250))(param_1,&local_a8);
  if (local_a8 != (byte *)0x0) {
    (**(code **)(*(long *)local_a8 + 0x10))();
  }
  return;
}

