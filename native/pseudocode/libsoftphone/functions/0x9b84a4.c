// rea decompile_all
// name: FUN_009b84a4
// address: 0x9b84a4
// body: available
// range: 0x9b84a4-0x9b8cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009b8bdc) */
/* WARNING: Removing unreachable block (ram,0x009b8bf4) */
/* WARNING: Removing unreachable block (ram,0x009b8aac) */
/* WARNING: Removing unreachable block (ram,0x009b8ac4) */
/* WARNING: Removing unreachable block (ram,0x009b897c) */
/* WARNING: Removing unreachable block (ram,0x009b8994) */
/* WARNING: Removing unreachable block (ram,0x009b884c) */
/* WARNING: Removing unreachable block (ram,0x009b8864) */
/* WARNING: Removing unreachable block (ram,0x009b871c) */
/* WARNING: Removing unreachable block (ram,0x009b8734) */
/* WARNING: Removing unreachable block (ram,0x009b85ec) */
/* WARNING: Removing unreachable block (ram,0x009b8604) */
/* WARNING: Removing unreachable block (ram,0x009b8684) */
/* WARNING: Removing unreachable block (ram,0x009b869c) */
/* WARNING: Removing unreachable block (ram,0x009b87b4) */
/* WARNING: Removing unreachable block (ram,0x009b87cc) */
/* WARNING: Removing unreachable block (ram,0x009b88e4) */
/* WARNING: Removing unreachable block (ram,0x009b88fc) */
/* WARNING: Removing unreachable block (ram,0x009b8a14) */
/* WARNING: Removing unreachable block (ram,0x009b8a2c) */
/* WARNING: Removing unreachable block (ram,0x009b8b44) */
/* WARNING: Removing unreachable block (ram,0x009b8b5c) */
/* WARNING: Removing unreachable block (ram,0x009b8c74) */
/* WARNING: Removing unreachable block (ram,0x009b8c8c) */

void FUN_009b84a4(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  char *local_40;
  undefined8 uStack_38;
  
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  param_1[0xe] = (undefined1 *)((long)param_1 + 0x7c);
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
  *(undefined1 *)((long)param_1 + 0x91) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0xb4;
  uStack_38 = 5;
  local_40 = "fname";
  param_1[0x16] = 0;
  param_1 = param_1 + 0x15;
  *param_1 = 0;
                    /* try { // try from 009b8580 to 009b8587 has its CatchHandler @ 009b8d34 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "givenName";
  uStack_38 = CONCAT44(uStack_38._4_4_,9);
                    /* try { // try from 009b85a0 to 009b85ab has its CatchHandler @ 009b8d04 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "lname";
                    /* try { // try from 009b8620 to 009b8627 has its CatchHandler @ 009b8d00 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "surname";
  uStack_38 = CONCAT44(uStack_38._4_4_,7);
                    /* try { // try from 009b8640 to 009b864b has its CatchHandler @ 009b8cfc */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "mname";
                    /* try { // try from 009b86b8 to 009b86bf has its CatchHandler @ 009b8cf8 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "middleName";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009b86d8 to 009b86e3 has its CatchHandler @ 009b8cf4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 7;
  local_40 = "company";
                    /* try { // try from 009b8750 to 009b8757 has its CatchHandler @ 009b8cf0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "companyName";
  uStack_38 = CONCAT44(uStack_38._4_4_,0xb);
                    /* try { // try from 009b8770 to 009b877b has its CatchHandler @ 009b8cec */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 9;
  local_40 = "contactId";
                    /* try { // try from 009b87e8 to 009b87ef has its CatchHandler @ 009b8ce8 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "id";
  uStack_38 = CONCAT44(uStack_38._4_4_,2);
                    /* try { // try from 009b8808 to 009b8813 has its CatchHandler @ 009b8ce4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 8;
  local_40 = "checksum";
                    /* try { // try from 009b8880 to 009b8887 has its CatchHandler @ 009b8ce0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "lastModifiedDateTime";
  uStack_38 = CONCAT44(uStack_38._4_4_,0x14);
                    /* try { // try from 009b88a0 to 009b88ab has its CatchHandler @ 009b8cdc */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 0xe;
  local_40 = "departmentName";
                    /* try { // try from 009b8918 to 009b891f has its CatchHandler @ 009b8cd8 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "department";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009b8938 to 009b8943 has its CatchHandler @ 009b8cd4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 4;
  local_40 = "nick";
                    /* try { // try from 009b89b0 to 009b89b7 has its CatchHandler @ 009b8cd0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "nickName";
  uStack_38 = CONCAT44(uStack_38._4_4_,8);
                    /* try { // try from 009b89d0 to 009b89db has its CatchHandler @ 009b8ccc */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 10;
  local_40 = "namePrefix";
                    /* try { // try from 009b8a48 to 009b8a4f has its CatchHandler @ 009b8cc8 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "title";
  uStack_38 = CONCAT44(uStack_38._4_4_,5);
                    /* try { // try from 009b8a68 to 009b8a73 has its CatchHandler @ 009b8cc4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 10;
  local_40 = "nameSuffix";
                    /* try { // try from 009b8ae0 to 009b8ae7 has its CatchHandler @ 009b8cc0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "generation";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009b8b00 to 009b8b0b has its CatchHandler @ 009b8cbc */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 8;
  local_40 = "jobTitle";
                    /* try { // try from 009b8b78 to 009b8b7f has its CatchHandler @ 009b8cb8 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "jobTitle";
  uStack_38 = CONCAT44(uStack_38._4_4_,8);
                    /* try { // try from 009b8b98 to 009b8ba3 has its CatchHandler @ 009b8cb4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "notes";
                    /* try { // try from 009b8c10 to 009b8c17 has its CatchHandler @ 009b8cb0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "personalNotes";
  uStack_38 = CONCAT44(uStack_38._4_4_,0xd);
                    /* try { // try from 009b8c30 to 009b8c3b has its CatchHandler @ 009b8cac */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}

